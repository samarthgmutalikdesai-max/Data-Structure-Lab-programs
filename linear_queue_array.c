#include<stdio.h>
#include<stdbool.h>
#define size 5
int front = -1;
int rear = -1;
int queue[size];
int count = 0;

bool isEmpty(){
    return count==0;
}
bool isFull(){
    return count == size;
}

void addElement(int ele){
    if(isFull()){
        printf("\n Queue overflow couldn't ad %d",ele);
        return;
    }
    queue[++rear] = ele;
    count++;
    printf("\n Added element %d",ele);
}

void popElement(){
    if(isEmpty()){
        printf("\n Queue underflow");
        return;
    }
    int ele = queue[++front];
    count--;
    printf("\n removed ele %d",ele);
}

void display(){
    if(isEmpty()){
        return;
    }
    printf("\n Elements in queue: ");
    for(int i=front+1;i<=rear;i++){
        printf(" %d",queue[i]);
    }
}

int main(){
int option;
while(true){
    printf("\n Options");
    printf("\n 1.Enqueue \n 2.dequeue \n 3.Display: \n ");
    scanf("%d",&option);
    switch(option){
    case 1:
            int ele;
            printf("\n Enter element to push: ");
            scanf("%d", &ele);
            addElement(ele);
            break;
    case 2:
        popElement();
        break;
    case 3:
        display();
        break;
    default:
        printf("\n Invalid option");
        break;

    }
}
}
