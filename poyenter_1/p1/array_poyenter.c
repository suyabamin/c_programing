#include<stdio.h>
int main()
{   int n;
   printf("enter the vlaue of n=");
   scanf("%d",&n);
   int a[n];
    printf("enter the value of arr=");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    int *ptr=&a[0];

    printf("the value of array is=");
    for(int i=0;i<n;i++){
        printf("%d",*ptr);
        ptr++;
    }
    
    return 0;
}