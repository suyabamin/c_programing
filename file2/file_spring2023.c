#include<stdio.h>
int main()
{
    FILE *input,*output;
    int num;
    input=fopen("Sample.txt","r");
    if(input==NULL)
    {
        printf("error 1");
    }

    output=fopen("Output.txt","w");
    if(input==NULL)
    {
        printf("error 2");
    }
    int sum=0;
     while(fscanf(input,"%d",&num)!=EOF){
        sum=sum+num;
     }
  printf("%d",sum);
  fprintf(output,"sum=%d",sum);

    return 0;
}
