#include<stdio.h>
int main()
{
    FILE *input, *output;
    int num;
    int max=0;
     input=fopen("in.txt","r");
     if(input==NULL)
     {
         printf("error");
     }

     output=fopen("out.txt","w");
      if(output==NULL)
     {
         printf("2 error");
     }

    while(fscanf(input,"%d",&num)!=EOF){

       if(num>max){
        max=num;
       }
    }
     fprintf(output,"maximum number=%d",num);
    return 0;
}
