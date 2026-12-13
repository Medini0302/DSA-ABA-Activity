#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

int cq[SIZE], front = -1, rear = -1;

void enqueue(int v) {
    if ((rear + 1) % SIZE == front) {
        printf("Queue Overflow! Cannot insert %d\n", v); return;
    }
    if (front == -1) front = 0;
    rear = (rear + 1) % SIZE;
    cq[rear] = v;
    printf("Inserted %d into the Circular Queue.\n", v);
}

void dequeue(void) {
    if (front == -1) { printf("Queue Underflow! Queue is empty.\n"); return; }
    printf("Deleted element: %d\n", cq[front]);
    if (front == rear) front = rear = -1;
    else front = (front + 1) % SIZE;
}

void display(void) {
    if (front == -1) { printf("Circular Queue is empty.\n"); return; }
    printf("Circular Queue elements: ");
    for (int i = front; ; i = (i + 1) % SIZE) {
        printf("%d ", cq[i]);
        if (i == rear) break;
    }
    printf("\n");
}

int main(void) {
    int ch, val;
    while (1) {
        printf("\n1. Enqueue  2. Dequeue  3. Display  4. Exit\nEnter choice: ");
        if (scanf("%d", &ch) != 1) break;
        if (ch == 1) { printf("Enter value: "); scanf("%d", &val); enqueue(val); }
        else if (ch == 2) dequeue();
        else if (ch == 3) display();
        else if (ch == 4) exit(0);
        else printf("Invalid choice!\n");
    }
    return 0;
}
