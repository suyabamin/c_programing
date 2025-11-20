#include<stdio.h>

void func(int arr[],int n){
    int a=arr;
    for(int i=0;i<n;i++){
        if(a>arr[i]){
           a=arr[i];
        }
    }
    printf("Minimum Value=%d",a);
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

