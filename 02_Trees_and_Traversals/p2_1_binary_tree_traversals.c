#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *left, *right; };

struct Node *createTree(void) {
    int val;
    printf("Enter data (-1 for no node): ");
    scanf("%d", &val);
    if (val == -1) return NULL;
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = val;
    printf("Left child of %d:\n", val);  n->left  = createTree();
    printf("Right child of %d:\n", val); n->right = createTree();
    return n;
}

void inorder(struct Node *r)   { if (!r) return; inorder(r->left); printf("%d ", r->data); inorder(r->right); }
void preorder(struct Node *r)  { if (!r) return; printf("%d ", r->data); preorder(r->left); preorder(r->right); }
void postorder(struct Node *r) { if (!r) return; postorder(r->left); postorder(r->right); printf("%d ", r->data); }

int main(void) {
    struct Node *root = createTree();
    printf("\nInorder Traversal: ");   inorder(root);
    printf("\nPreorder Traversal: ");  preorder(root);
    printf("\nPostorder Traversal: "); postorder(root);
    printf("\n");
    return 0;
}
