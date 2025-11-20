#include<stdio.h>
int arr[100];
int func(int arr[0],int n)
{
   for(int i=n-1;i>=0;i--)
   {
    printf("%d",arr[i]);
   }
}

int main()
{   
   int n;
    printf("Enter the the value of n=");
    scanf("%d",&n);
    arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    func(arr,n);
    return 0;
}