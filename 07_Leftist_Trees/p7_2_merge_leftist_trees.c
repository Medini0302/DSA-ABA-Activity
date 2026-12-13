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

void preorder(struct Node *r) {
    if (!r) return;
    printf("%d[s=%d] ", r->data, r->s); preorder(r->left); preorder(r->right);
}

int main(void) {
    struct Node *H1 = NULL, *H2 = NULL;
    int a1[] = {12, 7, 20, 35}, a2[] = {18, 4, 24, 50};
    for (int i = 0; i < 4; i++) { H1 = insert(H1, a1[i]); H2 = insert(H2, a2[i]); }
    printf("H1 (Preorder): "); preorder(H1);
    printf("\nH2 (Preorder): "); preorder(H2);
    struct Node *H = merge(H1, H2);
    printf("\nMerged H (Preorder): "); preorder(H);
    printf("\nNew Root (Overall Minimum): %d\n", H->data);
    return 0;
}
