#include <stdio.h>
#include <stdlib.h>

struct Node { int data, lthread, rthread; struct Node *left, *right; };

struct Node *insert(struct Node *root, int key) {
    struct Node *ptr = root, *par = NULL;
    while (ptr) {
        if (key == ptr->data) return root;
        par = ptr;
        if (key < ptr->data) { if (!ptr->lthread) ptr = ptr->left; else break; }
        else { if (!ptr->rthread) ptr = ptr->right; else break; }
    }
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = key; n->lthread = n->rthread = 1;
    if (!par) { root = n; n->left = n->right = NULL; }
    else if (key < par->data) {
        n->left = par->left; n->right = par; par->lthread = 0; par->left = n;
    } else {
        n->left = par; n->right = par->right; par->rthread = 0; par->right = n;
    }
    return root;
}

void reverseInorder(struct Node *root) {
    if (!root) return;
    struct Node *c = root;
    while (!c->rthread) c = c->right;
    while (c) {
        printf("%d ", c->data);
        if (c->lthread) c = c->left;
        else { c = c->left; while (c && !c->rthread) c = c->right; }
    }
}

int main(void) {
    struct Node *root = NULL;
    int keys[] = {45, 25, 65, 15, 35, 55, 75};
    for (int i = 0; i < 7; i++) root = insert(root, keys[i]);
    printf("Reverse Inorder Traversal (Descending Order): ");
    reverseInorder(root); printf("\n");
    return 0;
}
