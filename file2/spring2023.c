#include<stdio.h>
int take_Highest_CT(float arr[],int n){
      float max=arr[0];
      for(int i=0;i<n;i++){
        if(max<arr[i]){
            max=arr[i];
        }
      }
      return max;
}
int  input_CT_marks(float arr[], int n){
   for(int i=0;i<n;i++){
    scanf("%f",&arr[i]);
   }
}
int main()
{
   int n;
   printf("enter the value of n=");
   scanf("%d",&n);
   float arr[n];
    input_CT_marks(arr,n);
 float Highest=take_Highest_CT(arr,n);
   printf("highest=%f", Highest);
    return 0;
}
