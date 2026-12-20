#include<stdio.h>
int size=4;
int top=-1;
int arr[100];

void push(int ele){
    if(top<size-1){
        arr[top+1] = ele;
        top++;
    }
    else{
        printf("\n Stack OverFlow Error! cannot add more elements");
    }
}

void pop(){
    if(top==-1){
        printf("\n Stack Underflow!");
        return;
    }
    top--;
}
void peek(){
    int last = top;
    printf("%d",last);
}
void display(){
    if(top==-1){
        printf("\n No elements in stack");
            return;
    }
    for(int i=top;i>-1;i--){
        printf("\n %d",arr[i]);
    }
}

int main(){
    int arr[size];
    for(;;){
        int option;
        printf("\n 1.push 2.pop");
        printf("\n 3.peek 4.display : ");
        scanf("%d",&option);
        switch(option){
            case 1:
                printf("\n Enter the element to push: ");
                int temp;
                scanf("%d",&temp);
                push(temp);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            default:
                printf("\n Invalid Option");
        }
    }
}
