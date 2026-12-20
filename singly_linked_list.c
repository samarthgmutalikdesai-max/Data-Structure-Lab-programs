#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
struct Node {
    int data;
    struct Node* next;
};


void insertAtStart(struct Node** head, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = *head;
    *head = newNode;
}

void insertAtEnd(struct Node** head, int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    struct Node* temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void insertAtPosition(struct Node** head, int data, int position) {
    if (position == 0) {
        insertAtStart(head, data);
        return;
    }

    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;

    struct Node* temp = *head;
    for (int i = 0; i < position - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) return;

    newNode->next = temp->next;
    temp->next = newNode;
}


void deleteAtStart(struct Node** head) {
    if (*head == NULL) return;

    struct Node* temp = *head;
    *head = (*head)->next;
    free(temp);
}

void deleteAtEnd(struct Node** head) {
    if (*head == NULL) return;

    if ((*head)->next == NULL) {
        free(*head);
        *head = NULL;
        return;
    }

    struct Node* temp = *head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }

    free(temp->next);
    temp->next = NULL;
}

void deleteAtPosition(struct Node** head, int position) {
    if (*head == NULL) return;

    if (position == 0) {
        deleteAtStart(head);
        return;
    }

    struct Node* temp = *head;
    for (int i = 0; i < position - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL) return;

    struct Node* nodeToDelete = temp->next;
    temp->next = temp->next->next;
    free(nodeToDelete);
}


void printList(struct Node* head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;

    while(true){

    int option;
    printf("Operations: ");
    printf("\n1.Add element to Start \n2.Add element to End \n3.Add element at a particular position \n4.Delete the first Element \n5.Delete the Last element \n6.Delete at Particular position \n7.Display List \n");
    scanf("%d",&option);
    int pos = -1;
    int ele = -1;

        switch(option){
    case 1:
        printf("\n Enter the element to be added at front : ");
        scanf("%d",&ele);
        insertAtStart(&head, ele);
        break;
    case 2:
        printf("\n Enter the element to be added at end: ");
        scanf("%d",&ele);
        insertAtEnd(&head, ele);
        break;
    case 3:
        printf("\n Enter the element to be added at end: ");
        scanf("%d",&ele);
        printf("\n Enter the position to be added: ");
        scanf("%d",&pos);
        insertAtPosition(&head, ele, pos);
        break;
    case 4:
        deleteAtStart(&head);
        break;
    case 5:
        deleteAtEnd(&head);
        break;
    case 6:
        pos =-1;
        printf("\n Enter the position to be deleted: ");
        scanf("%d",&pos);
        deleteAtPosition(&head, pos);
        break;
    case 7:
        printList(head);
        break;
    default:
        printf("\n Wrong Option");
        }
    }


    return 0;
}
