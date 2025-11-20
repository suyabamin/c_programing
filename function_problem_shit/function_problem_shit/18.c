#include<stdio.h>
int func(int n)
{    int count=0;
    for(int i=2;i<n;i++){
        if(n%i==0){
            count++;
            break;
        }
    }
    if(count==0){
        return 1;
    }
    else{
        return 2;
    }
}

int main()
{
   int n,chack;
   printf("Enter the number of n=");
   scanf("%d",&n);
  chack=func(n);
  if(chack==1)
    printf("prime number");
  else if(chack==2)
  {
     printf("Not prime number");
  }

    return 0;
}
