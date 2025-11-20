#include<stdio.h>
int main()
{
    FILE *file;
    char name[100];
    int age;
    file=fopen("demo3.txt","a");
    if(file==NULL)
    {
        printf("file does not exist");
    }
    else
    {
        printf("file Exist\n");
        printf("Enter your name-");
        gets(name);
        printf("Enter your age-");
        scanf("%d",&age);
        fprintf(file,"Name=%s Age=%d",name,age);
        printf("file written successfully");

         fclose(file);
    }
    return 0;
}

