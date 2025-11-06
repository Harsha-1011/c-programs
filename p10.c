#include <stdio.h>
#include <stdlib.h>

#define SIZE 5

void enq();
void deq();
void display();
int queue[SIZE], front = -1, rear = -1, ele;

void enq() {
    if (rear == SIZE - 1) {
        printf("Queue is full\n");
    } else {
        printf("Enter element to enqueue: ");
        scanf("%d", &ele);
        if (front == -1) {
            front = 0;
        }
        rear++;
        queue[rear] = ele;
    }
}

void deq() {
    if (front == -1 || front > rear) {
        printf("Queue is empty\n");
    } else {
        ele = queue[front];
        front++;
        printf("Deleted element is %d\n", ele);
    }
}

void display() {
    if (front == -1 || front > rear) {
        printf("Queue is empty\n");
    } else {
        int i;
        printf("Queue elements are: ");
        for (i = front; i <= rear; i++) {
            printf("%d\t", queue[i]);
        }
        printf("\n");
    }
}

int main() {
    int ch;
    do {
        printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: enq(); break;
            case 2: deq(); break;
            case 3: display(); break;
            case 4: exit(0);
            default: printf("Invalid choice\n");
        }
    } while (1);
}

