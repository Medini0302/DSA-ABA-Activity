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

struct Node *search(struct Node *r, int k) {
    if (!r || r->data == k) return r;
    return (k < r->data) ? search(r->left, k) : search(r->right, k);
}

int findMin(struct Node *r) { while (r->left)  r = r->left;  return r->data; }
int findMax(struct Node *r) { while (r->right) r = r->right; return r->data; }
void inorder(struct Node *r) { if (!r) return; inorder(r->left); printf("%d ", r->data); inorder(r->right); }

int main(void) {
    struct Node *root = NULL;
    int a[] = {40, 20, 60, 10, 30, 50, 70}, key = 30;
    for (int i = 0; i < 7; i++) root = insert(root, a[i]);
    printf("BST Inorder Traversal: "); inorder(root); printf("\n");
    printf("Element %d %s in the BST.\n", key, search(root, key) ? "found" : "not found");
    printf("Minimum element: %d\nMaximum element: %d\n", findMin(root), findMax(root));
    return 0;
}
