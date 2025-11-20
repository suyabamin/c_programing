#include<stdio.h>
int main()
{
    FILE *input,*output;
    int num;
    input=fopen("in.txt","r");
    if(input==NULL){
        printf(" input The file is opend");
    }

    output=fopen("out.txt","w");
    if(output==NULL){
        printf(" output The file is opend");
    }
    int max=0;
    while(fscanf(input,"%d",&num)!=EOF){
        printf("max=%d\n",&num);
    }



    return 0;
}
