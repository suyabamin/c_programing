#include<stdio.h>
int main()
{
    FILE *file;
    char name[100];
    file=fopen("file.txt","r");
    if(file==NULL)
    {
        printf("error");
    }


   while(fscanf(file,"%s",&name)!=EOF)
   {
       printf("%s ",&name);
   }

}

