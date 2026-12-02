#include <stdio.h>
#include <stdlib.h>
#include <malloc.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

int isempty() {
    return (front == NULL);
}

void enqueue(int value) {
    struct Node *nn = (struct Node *)malloc(sizeof(struct Node));
    if (nn == NULL) {
        printf("Queue is full\n");
        return;
    }

    nn->data = value;
    nn->next = NULL;

    if (front == NULL) {
        front = nn;
        rear = nn;
        rear->next = front;
    } else {
        rear->next = nn;
        rear = nn;
        rear->next = front;
    }
    printf("Enqueued value: %d\n", value);
}

void dequeue() {
    if (isempty()) {
        printf("The queue is empty.\n");
        return;
    }

    struct Node *temp = front;
    printf("Dequeued value: %d\n", front->data);

    if (front == rear) {
        front = NULL;
        rear = NULL;
    } else {
        front = front->next;
        rear->next = front;
    }
    free(temp);
}

void display() {
    if (isempty()) {
        printf("Queue is empty.\n");
        return;
    }

    struct Node *temp = front;
    printf("Queue elements are: ");
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != front);
    printf("\n");
}

int main() {
    int choice, value;
    while (1) {
        printf("\n1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exit\n");
                exit(0);
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}