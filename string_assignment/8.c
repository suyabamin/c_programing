#include <stdio.h>
#include <string.h>

int main()
{
    char str[100] , ch;
    fgets(str , sizeof(str) , stdin);

    int len = strlen(str);

    for (int i = 1; i < len; i++) {

        for (int j = 0; j < len - i; j++) {    

            if (str[j] > str[j + 1]) {  //compare two character that which is greater than
                
                //swap the character if they are out of order
                ch = str[j];      
                str[j] = str[j + 1];
                str[j + 1] = ch;
            }
        }
    }

    printf("%s", str);
    return 0;
}
