#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    char word[100];
    printf("Enter the string=");
    gets(str);
    gets(word);
    for(int i=0;str[i]!='\0';i++){
        if(str[i]>='a'&&str[i]<='z'){
          str[i]=str[i]-32;
        }
    }
    for(int i=0;word[i]!='\0';i++){
        if(word[i]>='a'&&word[i]<='z'){
          word[i]=word[i]-32;
        }
    }
        int count=0;
     for(int i=0;str[i]!='\0';i++){
        int found=1;
        for(int j=0;j<strlen(word);j++)
        {
          if(str[i+j]!=word[j]){
            found=0;
            break;
          }
        }
        if(found==1){
            count++;
          }
     }
     printf("%d",count);
    return 0;
}
