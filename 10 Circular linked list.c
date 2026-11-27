#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void insertBegin(int x) {
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    struct node *temp = head;
    newnode->data = x;

    if (head == NULL) {
        newnode->next = newnode;
        head = newnode;
        return;
    }

    while (temp->next != head) {
        temp = temp->next;
    }
    newnode->next = head;
    temp->next = newnode;
    head = newnode;
}

void insertEnd(int x) {
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    struct node *temp = head;
    newnode->data = x;

    if (head == NULL) {
        newnode->next = newnode;
        head = newnode;
        return;
    }

    while (temp->next != head) {
        temp = temp->next;
    }
    temp->next = newnode;
    newnode->next = head;
}

void deleteNode(int x) {
    struct node *temp, *prev;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    if (head->data == x) {
        if (head->next == head) {
            free(head);
            head = NULL;
        } else {
            temp = head;
            while (temp->next != head) {
                temp = temp->next;
            }
            temp->next = head->next;
            prev = head;
            head = head->next;
            free(prev);
        }
        printf("Deleted\n");
        return;
    }

    prev = head;
    temp = head->next;

    while (temp != head && temp->data != x) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == head) {
        printf("Not found\n");
        return;
    }

    prev->next = temp->next;
    free(temp);
    printf("Deleted\n");
}

void display() {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty\n");
        return;
    }

    do {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("(back to head)\n");
}

int main() {
    int choice, x;

    while (1) {
        printf("\n1.Insert at beginning\n2.Insert at end\n3.Delete\n4.Display\n5.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter value: ");
            scanf("%d", &x);
            insertBegin(x);
        }
        else if (choice == 2) {
            printf("Enter value: ");
            scanf("%d", &x);
            insertEnd(x);
        }
        else if (choice == 3) {
            printf("Enter value to delete: ");
            scanf("%d", &x);
            deleteNode(x);
        }
        else if (choice == 4) {
            display();
        }
        else if (choice == 5) {
            break;
        }
        else {
            printf("Invalid choice\n");
        }
    }

    return 0;
}
