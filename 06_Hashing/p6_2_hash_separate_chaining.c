#include <stdio.h>
#include <stdlib.h>
#define SIZE 7

struct Node { int data; struct Node *next; };
struct Node *chain[SIZE];

void init(void) { for (int i = 0; i < SIZE; i++) chain[i] = NULL; }

void insert(int k) {
    int idx = k % SIZE;
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = k; n->next = chain[idx]; chain[idx] = n;
}

void deleteKey(int k) {
    int idx = k % SIZE;
    struct Node *c = chain[idx], *p = NULL;
    while (c) {
        if (c->data == k) {
            if (!p) chain[idx] = c->next; else p->next = c->next;
            free(c); printf("Deleted key %d from bucket %d.\n", k, idx); return;
        }
        p = c; c = c->next;
    }
    printf("Key %d not found.\n", k);
}

void display(void) {
    printf("\n--- Hash Table (Separate Chaining) ---\n");
    for (int i = 0; i < SIZE; i++) {
        printf("Bucket %d: ", i);
        for (struct Node *t = chain[i]; t; t = t->next) printf("%d -> ", t->data);
        printf("NULL\n");
    }
}

int main(void) {
    init();
    int keys[] = {15, 11, 27, 8, 12, 22};
    for (int i = 0; i < 6; i++) insert(keys[i]);
    display(); printf("\nDeleting 8...\n"); deleteKey(8); display();
    return 0;
}
