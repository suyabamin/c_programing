#include<stdio.h>
int main()
{
    FILE *file;
    char name[100];
    file=fopen("file.txt","w");
    if(file==NULL)
    {
        printf("error");
    }
    printf("Enter your name=");
    gets(name);
    //for(int i=0;name[i]!='/0';i++)
    fprintf(file,"name=%s",&name);

}
