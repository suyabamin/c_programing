#include<stdio.h>
int main()
{
    FILE *input, *output;
    int num,sum=0;
    input=fopen("Sample.txt","r");
    if(input==NULL){
        printf("input file does not exist");
    }
    output=fopen("Ouput.txt","w");
    if(output==NULL){
        printf("output file does not exist");
    }
     //read file
     while(fscanf(input,"%d",&num)!=EOF){
        if(num%2==0){
            fprintf(output,"%d\n",num);
        }

     }

    return 0;
}
