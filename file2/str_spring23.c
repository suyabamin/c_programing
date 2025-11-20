#include<stdio.h>
int main()
{
    char str[100];
    printf("Enter the vlaue the string=");
    gets(str);
    for(int i=0;str[i]!='\0';i++){
            if(str[i]>='a'&&str[i]<'z'||str[i]>='A'&&str[i]<'Z'){
      if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U'){

      }
      else{
          str[i]=str[i]+1;
      }

    }
    for(int i=0;str[i]!='\0';i++){
        if(str[i]=='z'){
            str[i]='a';
        }
    }
    }
    printf("%s",str);

    return 0;
}
