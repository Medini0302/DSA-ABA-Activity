#include <stdio.h>
#include <stdlib.h>
#define MAX_Q 100

struct Node { int data; struct Node *left, *right; };

struct Node *createNode(int v) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = v; n->left = n->right = NULL;
    return n;
}

int findHeight(struct Node *r) {
    if (!r) return 0;
    int lh = findHeight(r->left), rh = findHeight(r->right);
    return (lh > rh ? lh : rh) + 1;
}

void levelOrder(struct Node *r) {
    if (!r) return;
    struct Node *q[MAX_Q];
    int f = 0, b = 0;
    q[b++] = r;
    while (f < b) {
        struct Node *c = q[f++];
        printf("%d ", c->data);
        if (c->left)  q[b++] = c->left;
        if (c->right) q[b++] = c->right;
    }
}

int main(void) {
    struct Node *root = createNode(1);
    root->left = createNode(2);        root->right = createNode(3);
    root->left->left = createNode(4);  root->left->right = createNode(5);
    root->right->right = createNode(6);
    printf("Level Order Traversal: "); levelOrder(root);
    printf("\nHeight of the Binary Tree: %d\n", findHeight(root));
    return 0;
}
