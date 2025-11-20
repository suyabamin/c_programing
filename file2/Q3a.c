#include<stdio.h>
int main()
{
    FILE *sample, *output;
    int num,sum=0;
    sample=fopen("Sample.txt","r");
    if(sample==NULL){
        printf("error");
    }
    output=fopen("Output.txt","w");
    if(output==NULL){
        printf("error");
    }
    while(fscanf(sample,"%d",&num)!=EOF){
        sum=sum+num;
    }
    //printf("%d",sum);
    fprintf(output,"sum=%d",sum);
    return 0;
}
