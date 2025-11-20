#include<stdio.h>
int main()
{
    FILE *input,*output;
    char num[100];
    input=fopen("Sample.txt","r");
    if(input==NULL){
        printf("error 1");
    }
    output=fopen("Output.txt","w");
    if(output==NULL){
        printf("error 2");
    }
    /*while(fscanf(input,"%s",&num)!=EOF){
        if(num%2==0){
                fprintf(output,"%s\n",num);
            printf("%s",num);

         printf("%s",num);
    } }*/
    fgets(num,100,input);
    printf("%s",num);
    fprintf(output,"%s\n",num);

    return 0;
}
