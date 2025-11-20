#include<stdio.h>
int main(){

 char str[100];
 char n;

 printf("Enter the string=");
 gets(str);
 printf("Enter alphabet=");
 scanf("%c",&n);
 if(n>='a'&&n<='z'){
    n=n-32;
 }
  for(int i=0;str[i]!='\0';i++){
        if(str[i]>='a'&&str[i]<='z'){
                str[i]=str[i]-32;

  }
  }
  int count=0;
  for(int i=0;str[i]!='\0';i++){
    if(str[i]==n)
        count++;
  }
  printf("%d",count);

return 0;
}

