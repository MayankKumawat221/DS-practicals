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

void deleteAfter(int position) {
    struct node *temp, *del;
    int count = 1;

    if (start == NULL || position < 1) {
        printf("Invalid position or empty list!\n");
        return;
    }

    temp = start;

    while (temp->link != start) {
        count++;
        temp = temp->link;
    }

    if (position > count) {
        printf("Invalid position!\n");
        return;
    }

    temp = start;

    for (int i = 1; i < position; i++)
        temp = temp->link;

    del = temp->link;

    if (del == temp) {
        start = NULL;
    } else {
        temp->link = del->link;

        if (del == start)
            start = del->link;
    }

    free(del);

    printf("Node after position %d deleted.\n", position);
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

    printf("Enter specified position: ");
    scanf("%d", &position);

    deleteAfter(position);

    printf("Updated list:\n");
    display();

    return 0;
}