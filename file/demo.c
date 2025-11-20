#include<stdio.h>
int main()
{
    FILE *file;

    file=fopen("demo.txt","w");

    if(file==NULL){
        printf("File doesn't exist");
    }
    else
    {
        printf("file is opend");
        fclose(file);
    }

    return 0;
}
