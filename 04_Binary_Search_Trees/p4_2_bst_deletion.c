#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *left, *right; };

struct Node *createNode(int v) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = v; n->left = n->right = NULL; return n;
}

struct Node *insert(struct Node *r, int k) {
    if (!r) return createNode(k);
    if (k < r->data) r->left = insert(r->left, k);
    else if (k > r->data) r->right = insert(r->right, k);
    return r;
}

struct Node *minNode(struct Node *n) { while (n && n->left) n = n->left; return n; }

struct Node *deleteNode(struct Node *r, int k) {
    if (!r) return r;
    if (k < r->data) r->left = deleteNode(r->left, k);
    else if (k > r->data) r->right = deleteNode(r->right, k);
    else {
        if (!r->left)  { struct Node *t = r->right; free(r); return t; }
        if (!r->right) { struct Node *t = r->left;  free(r); return t; }
        struct Node *t = minNode(r->right);
        r->data = t->data;
        r->right = deleteNode(r->right, t->data);
    }
    return r;
}

void inorder(struct Node *r) { if (!r) return; inorder(r->left); printf("%d ", r->data); inorder(r->right); }

int main(void) {
    struct Node *root = NULL;
    int keys[] = {50, 30, 20, 40, 70, 60, 80};
    for (int i = 0; i < 7; i++) root = insert(root, keys[i]);
    printf("Initial Inorder: ");                  inorder(root);
    root = deleteNode(root, 20); printf("\nAfter Deleting 20 (Leaf): ");       inorder(root);
    root = deleteNode(root, 30); printf("\nAfter Deleting 30 (1 Child): ");    inorder(root);
    root = deleteNode(root, 50); printf("\nAfter Deleting 50 (2 Children): "); inorder(root);
    printf("\n");
    return 0;
}
