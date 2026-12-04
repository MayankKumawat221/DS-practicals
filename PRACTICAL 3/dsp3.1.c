#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *start = NULL;

struct node *createNode(int value) {
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newnode->info = value;
    newnode->link = NULL;

    return newnode;
}

/* (a) Insert at front */
void insertFront(int value) {
    struct node *newnode = createNode(value);

    newnode->link = start;
    start = newnode;

    printf("Node inserted at front.\n");
}

/* (b) Insert at end */
void insertEnd(int value) {
    struct node *newnode = createNode(value);
    struct node *temp = start;

    if (start == NULL) {
        start = newnode;
    } else {
        while (temp->link != NULL)
            temp = temp->link;

        temp->link = newnode;
    }

    printf("Node inserted at end.\n");
}

/* (c) Insert in ascending order */
void insertAscending(int value) {
    struct node *newnode = createNode(value);
    struct node *temp = start;

    if (start == NULL || value <= start->info) {
        newnode->link = start;
        start = newnode;
    } else {
        while (temp->link != NULL &&
               temp->link->info < value) {
            temp = temp->link;
        }

        newnode->link = temp->link;
        temp->link = newnode;
    }

    printf("Node inserted in ascending order.\n");
}

/* (d) Delete first node */
void deleteFirst() {
    struct node *temp;

    if (start == NULL) {
        printf("List is empty!\n");
        return;
    }

    temp = start;
    start = start->link;
    free(temp);

    printf("First node deleted.\n");
}

/* (e) Delete node before specified position */
void deleteBefore(int position) {
    struct node *temp, *del;
    int i;

    if (position <= 1 || start == NULL) {
        printf("No node exists before this position.\n");
        return;
    }

    if (position == 2) {
        deleteFirst();
        return;
    }

    temp = start;

    for (i = 1; i < position - 2 && temp != NULL; i++)
        temp = temp->link;

    if (temp == NULL || temp->link == NULL ||
        temp->link->link == NULL) {
        printf("Invalid position!\n");
        return;
    }

    del = temp->link;
    temp->link = del->link;
    free(del);

    printf("Node before position %d deleted.\n", position);
}

/* (f) Delete node after specified position */
void deleteAfter(int position) {
    struct node *temp, *del;
    int i;

    if (position < 1 || start == NULL) {
        printf("Invalid position!\n");
        return;
    }

    temp = start;

    for (i = 1; i < position && temp != NULL; i++)
        temp = temp->link;

    if (temp == NULL || temp->link == NULL) {
        printf("No node exists after this position.\n");
        return;
    }

    del = temp->link;
    temp->link = del->link;
    free(del);

    printf("Node after position %d deleted.\n", position);
}

/* Display linked list */
void display() {
    struct node *temp = start;

    if (start == NULL) {
        printf("List is empty!\n");
        return;
    }

    printf("Linked List: ");

    while (temp != NULL) {
        printf("%d -> ", temp->info);
        temp = temp->link;
    }

    printf("NULL\n");
}

int main() {
    int choice, value, position;

    do {
        printf("\n--- SINGLY LINKED LIST ---\n");
        printf("1. Insert at front\n");
        printf("2. Insert at end\n");
        printf("3. Insert in ascending order\n");
        printf("4. Delete first node\n");
        printf("5. Delete node before position\n");
        printf("6. Delete node after position\n");
        printf("7. Display\n");
        printf("8. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data: ");
                scanf("%d", &value);
                insertFront(value);
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d", &value);
                insertEnd(value);
                break;

            case 3:
                printf("Enter data: ");
                scanf("%d", &value);
                insertAscending(value);
                break;

            case 4:
                deleteFirst();
                break;

            case 5:
                printf("Enter position: ");
                scanf("%d", &position);
                deleteBefore(position);
                break;

            case 6:
                printf("Enter position: ");
                scanf("%d", &position);
                deleteAfter(position);
                break;

            case 7:
                display();
                break;

            case 8:
                printf("Program terminated.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 8);

    return 0;
}