// LeetCode Program Definition: 203
// Remove single linked lists elements(10 Marks) with create and delete at specific node.

#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
} *start = NULL;

void insert_beginning() {
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter Value: ");
    scanf("%d", &newnode->data);
    newnode->next = start;
    start = newnode;
}

void delete_before_node() {
    int val;
    printf("Enter the node value before which to delete: ");
    scanf("%d", &val);

    if (start == NULL || start->data == val) {
        printf("No node exists before %d.\n", val);
        return;
    }

    struct node *ptr = start, *prev = NULL, *pprev = NULL;
    while (ptr != NULL && ptr->data != val) {
        pprev = prev;
        prev = ptr;
        ptr = ptr->next;
    }

    if (ptr == NULL) {
        printf("Node with value %d not found.\n", val);
        return;
    }

    if (pprev == NULL) {
        delete_first();
    } else {
        pprev->next = ptr;
        free(prev);
    }
}

void main() {
    int ch;
    while (1) {
        printf("\n-------- MENU --------");
        printf("\n1. Insert");
        printf("\n2. Delete Node");
        printf("\n3. EXIT");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                insert_beginning();
                break;

            case 2:
                delete_before_node ();
                break;

            case 3:
                 exit(0);

            default: printf("Wrong Choice! Select between(1-3).\n");
        }
    }
    getch();
}
