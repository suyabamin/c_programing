#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    char sub_str[100];
    printf("Enter the main string=");
    gets(str);
    printf("Enter the sub string=");
    gets(sub_str);
        int lenth=0;
    for(int i=0;sub_str[i]!='\0';i++){
        lenth++;
    }
   int count=0;
    for(int i=0;str[i]!='\0';i++){
        int found=1;
        for(int j=0;j<lenth;j++){
           if(str[i+j]!=sub_str[j]){
            found=0;
            break;
           }

        }
        if(found==1)
            count++;
    }
    if(count==0)
        printf("Substring does not match ");
    else
        printf("Substring match ");

 return 0;
}
