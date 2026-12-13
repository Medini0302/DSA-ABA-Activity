#include <stdio.h>
#include <stdlib.h>

struct Node { int data, rthread; struct Node *left, *right; };

struct Node *insert(struct Node *root, int key) {
    struct Node *ptr = root, *par = NULL;
    while (ptr) {
        if (key == ptr->data) return root;
        par = ptr;
        if (key < ptr->data) { if (ptr->left) ptr = ptr->left; else break; }
        else { if (ptr->rthread == 0) ptr = ptr->right; else break; }
    }
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = key; n->left = NULL; n->rthread = 1;
    if (!par) { root = n; n->right = NULL; }
    else if (key < par->data) { n->right = par; par->left = n; }
    else { n->right = par->right; par->rthread = 0; par->right = n; }
    return root;
}

struct Node *leftmost(struct Node *n) { while (n && n->left) n = n->left; return n; }

void inorder(struct Node *root) {
    for (struct Node *c = leftmost(root); c;
         c = c->rthread ? c->right : leftmost(c->right))
        printf("%d ", c->data);
}

int main(void) {
    struct Node *root = NULL;
    int keys[] = {50, 30, 70, 20, 40, 60, 80};
    for (int i = 0; i < 7; i++) root = insert(root, keys[i]);
    printf("Non-Recursive Inorder Traversal (Right-Threaded BST): ");
    inorder(root); printf("\n");
    return 0;
}
