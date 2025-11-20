#include<stdio.h>
void func(int arr[],int n)
{
    int temp;
 for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
        if(arr[i]<arr[j]){
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
        }
    }
    }
    printf("Enter the value of arr=");
    for(int i=0;i<n;i++){
       printf("%d",arr[i]);
    }

}
int main()
{   int n;
    printf("Enter the value of n=");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the value of arr=");
    for(int i=0;i<n;i++){
       scanf("%d",&arr[i]);
    }
    func(arr,n);


    return 0;
}
