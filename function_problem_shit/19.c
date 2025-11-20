#include<stdio.h>
int func(int n)
{
    int i,j;
    printf("Prime less than %d:",n);
    for(i=1;i<n;i++){
        for(j=2;j<i;j++){
            if(i%j==0)
                break;
        }
        if(i==j)
            printf("%d ",i);

    }

}

int main()
{
   int n;
   printf("Enter the number of n=");
   scanf("%d",&n);
  func(n);

    return 0;
}

