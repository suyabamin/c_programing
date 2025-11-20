#include<stdio.h>
int main()
{
    FILE *file;
    char name[100];
    int age;
    char ch;
    file=fopen("demo3.txt","r");
    if(file==NULL)
    {
        printf("file does not exist");
    }
    else
    {
        printf("file opend\n");
        while(fgets(name,100,file)!=NULL){

            printf("%s",name);
        }

         fclose(file);
    }
    return 0;
}

