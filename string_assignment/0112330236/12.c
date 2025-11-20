#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    printf("Enter a string: ");
    fgets(str , sizeof(str) , stdin);

    char word[20];
    printf("Enter a word to be counted: ");
    scanf("%s" , word);  

    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        int found = 1;
        for (int j = 0; j < strlen(word); j++) {
            if (str[i + j] != word[j]) {
                found = 0;
                break;
            }
        }
        if (found == 1)
            count++;
    }

    printf("%d" , count);
    return 0;
}
