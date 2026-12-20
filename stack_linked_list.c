#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
struct node {
    int data;
    struct node* next;
};

struct node* head = NULL;
int count=0;

void push(int ele){
    struct node* newNode = (struct node*) malloc(sizeof(struct node));
    newNode->data = ele;
    if(head==NULL)
    {
        head = newNode;
        head->next = NULL;
        count++;
        return;
    }
    newNode->next = head;
    head = newNode;
    count++;
}

void pop(){
    if(count==0){
        return;
    }
    struct node* newNode = head;
    head = head->next;
    free(newNode);
    count--;
}

void displayStack(){
    struct node* newNode = head;
    while(newNode!=NULL){
        printf("%d \n",newNode->data);
        newNode = newNode->next;
    }
}

int main() {
    struct Node* head = NULL;
    int option, pos, ele;

    while (true) {
        printf("\n--- Stack Operations ---\n");
        printf("1.Push element\n");
        printf("2. Display stack \n");
        printf("3. POP element\n");
        printf("Choose an option: ");

        if (scanf("\n %d", &option) != 1) {
            printf("Invalid input. Exiting.\n");
            break;
        }

        switch (option) {
            case 1:
                printf("\n Enter the element to add: ");
                scanf("%d", &ele);
                push(ele);
                break;
            case 2:
                displayStack();
                break;
            case 3:
                pop();
                break;
            default:
                printf("Error exited");
        }
    }

    return 0;
}
