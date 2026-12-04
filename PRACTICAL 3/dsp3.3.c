#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

struct node *front = NULL;
struct node *rear = NULL;

/* ENQUEUE operation */
void enqueue(int value) {
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    newnode->data = value;
    newnode->link = NULL;

    if (front == NULL) {
        front = rear = newnode;
    } else {
        rear->link = newnode;
        rear = newnode;
    }

    printf("Element inserted successfully.\n");
}

/* DEQUEUE operation */
void dequeue() {
    struct node *temp;

    if (front == NULL) {
        printf("Queue Underflow!\n");
        return;
    }

    temp = front;

    printf("Deleted element: %d\n", temp->data);

    front = front->link;

    if (front == NULL)
        rear = NULL;

    free(temp);
}

/* DISPLAY operation */
void display() {
    struct node *temp = front;

    if (front == NULL) {
        printf("Queue is empty!\n");
        return;
    }

    printf("Queue elements: ");

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->link;
    }

    printf("NULL\n");
}

int main() {
    int choice, value;

    do {
        printf("\n--- QUEUE USING LINKED LIST ---\n");
        printf("1. ENQUEUE\n");
        printf("2. DEQUEUE\n");
        printf("3. DISPLAY\n");
        printf("4. EXIT\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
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
                printf("Program terminated.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 4);

    return 0;
}