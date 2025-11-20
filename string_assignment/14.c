#include <stdio.h>

int main()
{
    char str[100];
    printf("Enter a string: ");
    fgets(str , sizeof(str) , stdin);

    int count[256] = {0};
    int max_count = 0;
    char max_char;

    for (int i = 0; str[i] != '\0'; i++) {
        count[(int)str[i]]++;
    }

    for (int i = 0; i < 256; i++) {
        if (count[i] > max_count && ((char)i >= 'a' && (char)i <= 'z' || 
                                    (char)i >= 'A' && (char)i <= 'Z')) 
        {
            max_count = count[i];
            max_char = (char)i;
        }
    }

    printf("%c\n", max_char);

    return 0;
}
