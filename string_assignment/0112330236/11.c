#include<stdio.h>
int main(){

 char str[100];
 printf("Enter the string=");
 gets(str);
 int count=0;
  for(int i=0;str[i]!='\0';i++){
   if(str[i]>='0'&&str[i]<='9')
   count=count+str[i]-'0';
  }
  printf("%d",count);

return 0;
}

