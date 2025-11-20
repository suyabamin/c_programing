#include<stdio.h>
int IsEven(int a){
  if(a%2==0){
    return 1;
  }else return 0;
}
int ComputeEvenSum(int arr[],int n){
   int even,sum=0;
   for(int i=0;i<n;i++)
   {
       even=IsEven(arr[i]);
       if(even==1){
        sum=sum+arr[i];
       }
   }
   return sum;
}
int main()
{
    int n,sum;
    printf("Enter the vlue of n=");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
   sum= ComputeEvenSum(arr,n);
   printf("sum=%d",sum);

    return 0;
}
