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

void deleteFirst() {
    struct node *temp, *last;

    if (start == NULL) {
        printf("List is empty!\n");
        return;
    }

    temp = start;

    if (start->link == start) {
        start = NULL;
        free(temp);
    } else {
        last = start;

        while (last->link != start)
            last = last->link;

        start = start->link;
        last->link = start;

        free(temp);
    }

    printf("First node deleted successfully.\n");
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
    int n, i, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter data: ");
        scanf("%d", &value);
        insertEnd(value);
    }

    printf("Original list:\n");
    display();

    deleteFirst();

    printf("Updated list:\n");
    display();

    return 0;
}