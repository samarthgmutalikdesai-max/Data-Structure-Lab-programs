#include<stdio.h>


int main(){

int arr[100];

int sz;
printf("Enter arr size:");
scanf("%d",&sz);

printf("\n Enter elements:");
for(int i=0;i<sz;i++){
    scanf("%d",&arr[i]);

}

//traversing
for(int i=0;i<sz;i++){
    printf("%d \t",arr[i]);

}

//sorting
for(int i=0;i<sz;i++){
    for(int j=0;j<sz-i-1;j++){
        if(arr[j]>arr[j+1]){
            int temp=arr[j];
            arr[j] = arr[j+1];
            arr[j+1]=temp;
        }
    }
}
printf("\n");
for(int i=0;i<sz;i++){
    printf("%d \t",arr[i]);

}

//insert element
int pos,ele;
printf("\n enter pos and ele");
scanf("%d %d",&pos,&ele);

if(pos<1 || pos>sz+1){
    printf("\n invalid");
}
else{
    for(int i=sz;i>=pos;i--){
        arr[i] = arr[i-1];
    }
    arr[pos-1] = ele;
    sz++;

    printf("After addition");

    for(int i=0;i<sz;i++){
    printf("%d \t",arr[i]);

    }
}
printf("\n");

//delete element
int pos2;
printf("enter pos");
scanf("%d",&pos2);

if(pos2<1 || pos2>sz){
    printf("\n invalid");
}
else{
    for(int i=pos2-1;i<sz-1;i++){
        arr[i] = arr[i+1];
    }
    sz--;
    for(int i=0;i<sz;i++){
        printf("%d \t",arr[i]);
    }
}

//searching
int ele2;
printf("enter the element");
scanf("%d",ele2);
int low=0;
int high=sz;
int mid = (low+high)/2;
int flag=0;
while(low<=high){
    if(arr[mid]==ele2){
        printf("found!");
        flag=1;
        break;
    }
    else if(arr[mid]>ele2){
        high = mid-1;
    }
    else{
        low = mid+1;
    }
    mid = (low+high)/2;
}
if(flag==0){
    printf("not found");
}

return 0;
}
