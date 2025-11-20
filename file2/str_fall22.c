#include<stdio.h>
int main()
{
    char str[100];
    char st[100];
    printf("Enter string=");
    gets(str);
    printf("Enter the word=");
    gets(st);
    for(int i=0;str[i]!='\0';i++){
            if(str[i]>='a'&&str[i]<='z'){
        str[i]=str[i]-32;
            }
    }
    for(int i=0;st[i]!='\0';i++){
            if(st[i]>='a'&&st[i]<='z'){
        st[i]=st[i]-32;
    }
    }
             int count=0;
    for(int i=0;str[i]!='\0';i++){
            int found=1;
        for(int j=0;j<strlen(st);j++){
            if(str[i+j]!=st[j]){
             found=0;
             break;
            }
        }
        if(found==1){
            count++;
        }
    }

    if(count==0){
        printf("Substring does not match");
    }else{
    printf("Substring  match");
    }

    return 0;
}
