#include <stdio.h>
#include <stdlib.h>

struct Node { int data, s; struct Node *left, *right; };

struct Node *createNode(int v) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = v; n->s = 1; n->left = n->right = NULL; return n;
}

struct Node *merge(struct Node *h1, struct Node *h2) {
    if (!h1) return h2;
    if (!h2) return h1;
    if (h1->data > h2->data) { struct Node *t = h1; h1 = h2; h2 = t; }
    h1->right = merge(h1->right, h2);
    if (!h1->left) { h1->left = h1->right; h1->right = NULL; h1->s = 1; }
    else {
        if (h1->left->s < h1->right->s) {
            struct Node *t = h1->left; h1->left = h1->right; h1->right = t;
        }
        h1->s = h1->right->s + 1;
    }
    return h1;
}

struct Node *insert(struct Node *r, int v) { return merge(r, createNode(v)); }

struct Node *deleteMin(struct Node *r) {
    if (!r) return NULL;
    printf("Deleted Minimum Element: %d\n", r->data);
    struct Node *nr = merge(r->left, r->right);
    free(r); return nr;
}

void inorder(struct Node *r) {
    if (!r) return;
    inorder(r->left); printf("%d(s=%d) ", r->data, r->s); inorder(r->right);
}

int main(void) {
    struct Node *root = NULL;
    int a[] = {15, 10, 25, 5, 30, 8};
    for (int i = 0; i < 6; i++) root = insert(root, a[i]);
    printf("Min-Leftist Tree Inorder: "); inorder(root); printf("\n");
    root = deleteMin(root);
    printf("After Delete-Min, Inorder: "); inorder(root); printf("\n");
    return 0;
}
