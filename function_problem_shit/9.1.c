#include<stdio.h>
int func(int n)
{ 
     int fact=1;
   for(int i=1;i<=n;i++){
    fact=fact*i;
   }
   printf("fact=%d",fact);
}
int main()
{   
    int a,fact;
    printf("Enter the number=");
    scanf("%d",&a);

    fact= func(a);
   //printf("fact=%d",fact);
    return 0;
}