#include<stdio.h>
int main()
{
    FILE *file;
    int num;
    file=fopen("Sample.txt","r");
    if(file==NULL){
        printf("Er");
    }
    int sum=0,count=0;
    while(fscanf(file,"%d",&num)!=EOF){
        sum=sum+num;
        count++;
    }
    int average=sum/count;
    printf("%d",average);

    return 0;
}
