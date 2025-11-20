#include<stdio.h>
#include<string.h>
int main(){

 char str1[100];
 char str2[100];
 printf("Enter the string 1=");
 gets(str1);
 printf("Enter the string 2=");
 gets(str2);
 int j=strlen(str1);
 int i;
 for(i=0;str2[i]!='\0';i++){
   str1[j+i]=str2[i];
 }
 str1[j+i]='\0';
 printf("%s",str1);

return 0;
}

