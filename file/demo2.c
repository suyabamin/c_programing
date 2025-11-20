#include<stdio.h>
int main()
{
    FILE *file;
    char name[100]=" sa";
    int leanth=strlen(name);
   file= fopen("demo2.txt","a");
   if(file==NULL){
    printf("file does not Exist");
   }
   else
   {
       printf("file exist\n");
       for(int i=0;name[i]!='\0';i++){
        fputc(name[i],file);
       }
       printf("file successfully written\n");
       fclose(file);
   }



    return 0;
}
