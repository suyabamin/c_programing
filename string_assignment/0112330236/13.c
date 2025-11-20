#include <stdio.h>

int main()
{
    char str[100];
    printf("Enter a string: ");
    fgets(str , sizeof(str) , stdin);

    for(int i = 0; i < str[i] != '\0'; i++)
  	{
  		for(int j = i + 1; str[j] != '\0'; j++)
  		{
  			if(str[j] == str[i])  
			{
  				for(int k = j; str[k] != '\0'; k++)
				{
					str[k] = str[k + 1];
				}
 			}
		}
	}

    printf("Final string: %s" , str);
    return 0;
}
