#include<stdio.h>
int main()
{
    FILE *input, *output;

     input=fopen("in.txt","r");
    int max=0;
     if(input==NULL)
     {
         printf("error");
     }

     output=fopen("out.txt","w");
      if(output==NULL)
     {
         printf("2 error");
     }
     int num,min;

    while(fscanf(input,"%d",&num)!=EOF){

       if(max<num){
        max=num;
        int min=max;
       }
       else
            min=num;
    }

    printf("%d",max);
     fprintf(output,"maximum number=%d",max);
    return 0;
}
