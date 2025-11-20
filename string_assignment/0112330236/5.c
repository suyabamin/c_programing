#include<stdio.h>
int main(){

 char str[100];
 char str1[100];
 printf("Enter the string=");
 gets(str);
  int leanth=strlen(str);
  int i,j;
  for(i=leanth-1,j=0;str[i]!='\0';i--,j++){
    str1[j]=str[i];
  }
  printf("%s",str1);

return 0;
}

