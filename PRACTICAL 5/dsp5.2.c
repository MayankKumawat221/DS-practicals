#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

struct node *start = NULL;

void insertEnd(int value) {
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    newnode->data = value;

    if (start == NULL) {
        start = newnode;
        newnode->link = start;
    } else {
        temp = start;

        while (temp->link != start)
            temp = temp->link;

        temp->link = newnode;
        newnode->link = start;
    }
}

void insertBefore(int value, int position) {
    struct node *newnode, *temp, *last;
    int i;

    if (position < 1 || start == NULL) {
        printf("Invalid position!\n");
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    newnode->data = value;

    if (position == 1) {
        last = start;

        while (last->link != start)
            last = last->link;

        newnode->link = start;
        last->link = newnode;
        start = newnode;
    } else {
        temp = start;

        for (i = 1; i < position - 1; i++) {
            temp = temp->link;

            if (temp == start) {
                printf("Invalid position!\n");
                free(newnode);
                return;
            }
        }

        newnode->link = temp->link;
        temp->link = newnode;
    }

    printf("Node inserted successfully.\n");
}

void display() {
    struct node *temp;

    if (start == NULL) {
        printf("List is empty!\n");
        return;
    }

    temp = start;

    printf("Circular Linked List: ");

    do {
        printf("%d -> ", temp->data);
        temp = temp->link;
    } while (temp != start);

    printf("(Back to Start)\n");
}

int main() {
    int n, i, value, position;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter data: ");
        scanf("%d", &value);
        insertEnd(value);
    }

    printf("Original list:\n");
    display();

    printf("Enter data to insert: ");
    scanf("%d", &value);

    printf("Enter position: ");
    scanf("%d", &position);

    insertBefore(value, position);

    printf("Updated list:\n");
    display();

    return 0;
}