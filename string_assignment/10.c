#include<stdio.h>
int main(){

 char str[100];
 char str1[100];
 char temp[100];
 printf("Enter the string=");
 gets(str);

  int leanth=strlen(str);
  int i,j;
  for(i=leanth-1,j=0;str[i]!='\0';i--,j++){
    str1[j]=str[i];
  }
  str1[j]='\0';
  printf("%s\n",str1);

  int count=0;
 for(int i=0;i<leanth;i++){
    if(str[i]==str1[i])
    {
    count=1;
    }
    else count=0;
  }
  if(count==0)
    printf("no\n");
  else
    printf("yes\n");


return 0;
}

