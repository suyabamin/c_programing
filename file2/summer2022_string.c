#include<stdio.h>
int main()
{
    char str[100];
    gets(str);
    int read=1,write=1;
    while(str[read]!='\0'){
        if(str[read]!=str[read-1]||str[read]!='a'&&str[read]!='e'&&str[read]!='i'&&str[read]!='o'&&str[read]!='u'&&str[read]!='A'&&str[read]!='E'&&str[read]!='I'&&str[read]!='O'&&str[read]!='U'){
            str[write++]=str[read];
        }
        read++;
    }
    str[write]='\0';
    printf("%s",str);
    return 0;
}
