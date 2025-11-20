#include<stdio.h>
int main()
{
    FILE *file;
    char name[100];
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
        fputs(name,file);
        fputs("\n",file);
        printf("file written successfully");

    }
    return 0;
}
