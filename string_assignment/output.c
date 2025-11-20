#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    char word[100];

    printf("Enter string--");
    gets(str);
    printf("Enter the word--");
    gets(word);
    int leanth=0;
    for(int i=0;word[i]!='\0';i++){
        leanth++;
    }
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
        for(int j=0;j<leanth;j++){
            if (str[i+j]!=word[j])
           {
            found=0;
            break ;
           }
        }
        if(found==1){
            count++;
        }
    }
printf("%d\n",count);
    return 0;
}
