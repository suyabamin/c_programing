#include<stdio.h>
int main()
{
    FILE *simple, *output;
    char str[100];
    int num,sum=0;
    simple=fopen("in.txt","r");
    if(simple==NULL)
    {
        printf("output file does not exist");
    }
    output=fopen("Out.txt","w");
    if(output==NULL)
    {
        printf("output file does not exist");
    }
    int max=0;
    while(fscanf(simple, "%d", &num)!= EOF)
    {
      if(max<num){
        max=num;
      }
    }
   fprintf(output,"max=%d",max);
    return 0;
}

