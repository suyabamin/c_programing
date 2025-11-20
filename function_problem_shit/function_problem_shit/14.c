#include<stdio.h>

void func(int arr[],int n){
    for(int i=0;i<n;i++){
        if(arr[i]%2==0){
            printf("%d ",arr[i]);
        }
    }
}
int main(){
    int n;
   printf("enter n=");
   scanf("%d",&n);
   int arr[n];
   for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
   }
   func(arr,n);
}

