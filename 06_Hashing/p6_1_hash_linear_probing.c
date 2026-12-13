#include <stdio.h>
#define SIZE 10

int ht[SIZE];

void init(void) { for (int i = 0; i < SIZE; i++) ht[i] = -1; }

void insert(int k) {
    for (int i = 0; i < SIZE; i++) {
        int p = (k % SIZE + i) % SIZE;
        if (ht[p] == -1) { ht[p] = k; printf("Inserted key %d at index %d\n", k, p); return; }
    }
    printf("Hash Table Overflow! Could not insert %d\n", k);
}

int search(int k) {
    for (int i = 0; i < SIZE; i++) {
        int p = (k % SIZE + i) % SIZE;
        if (ht[p] == k)  return p;
        if (ht[p] == -1) return -1;
    }
    return -1;
}

void display(void) {
    printf("\n--- Hash Table (Linear Probing) ---\n");
    for (int i = 0; i < SIZE; i++)
        if (ht[i] != -1) printf("Index %d -> %d\n", i, ht[i]);
        else printf("Index %d -> EMPTY\n", i);
}

int main(void) {
    init();
    int keys[] = {23, 43, 13, 27, 89}, target = 13;
    for (int i = 0; i < 5; i++) insert(keys[i]);
    display();
    int pos = search(target);
    if (pos != -1) printf("\nKey %d found at index %d.\n", target, pos);
    else printf("\nKey %d not found.\n", target);
    return 0;
}
