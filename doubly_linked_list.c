#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->data = data;
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
}

void insertAtStart(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    newNode->next = *head;

    if (*head != NULL) {
        (*head)->prev = newNode;
    }
    *head = newNode;
}

void insertAtPosition(struct Node** head, int data, int position) {
    if (position < 0) {
        printf("Invalid position! Position cannot be negative.\n");
        return;
    }
    if (position == 0) {
        insertAtStart(head, data);
        return;
    }

    struct Node* temp = *head;
    for (int i = 0; i < position - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Position out of bounds!\n");
        return;
    }

    struct Node* newNode = createNode(data);
    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != NULL) {
        temp->next->prev = newNode;
    }
    temp->next = newNode;
}

void deleteElementByValue(struct Node** head, int ele) {
    if (*head == NULL) {
        printf("List is empty.\n");
        return;
    }

    struct Node* temp = *head;

    while (temp != NULL && temp->data != ele) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Value %d not found in the list.\n", ele);
        return;
    }

    if (temp == *head) {
        *head = temp->next;
    }

    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }
    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    }

    free(temp);
    printf("Deleted %d from the list.\n", ele);
}

void printList(struct Node* head) {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    while (head != NULL) {
        printf("%d <-> ", head->data);
        head = head->next;
    }
}

void freeList(struct Node** head) {
    struct Node* temp;
    while (*head != NULL) {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}

int main() {
    struct Node* head = NULL;
    int option, pos, ele;

    while (true) {
        printf("\n--- Doubly Linked List Operations ---\n");
        printf("1. Add element at position\n");
        printf("2. Display list\n");
        printf("3. Delete by value\n");
        printf("4. Exit\n");
        printf("Choose an option: ");

        if (scanf("%d", &option) != 1) {
            printf("Invalid input. Exiting.\n");
            break;
        }

        switch (option) {
            case 1:
                printf("Enter the element to add: ");
                scanf("%d", &ele);
                printf("Enter the position (0-indexed): ");
                scanf("%d", &pos);
                insertAtPosition(&head, ele, pos);
                break;
            case 2:
                printList(head);
                break;
            case 3:
                printf("Enter the value to delete: ");
                scanf("%d", &ele);
                deleteElementByValue(&head, ele);
                break;
            case 4:
                freeList(&head);
                printf("Exiting...\n");
                return 0;
            default:
                printf("Wrong option! Please try again.\n");
        }
    }

    return 0;
}
