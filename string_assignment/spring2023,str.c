#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    gets(str);

    for(int i=0;str[i]!='\0';i++){
        if(str[i]>='a'&& str[i]<='z'||str[i]>='A'&& str[i]<='Z')
        {
            if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
            {
                str[i]=str[i];


            }
            else if(str[i]=='z' || str[i]=='Z')
            {
                str[i]='a';
            }
            else{
                str[i]=str[i]+1;

            }

        }
    }
   puts(str);

    return 0;
}
