#include<stdio.h>
int main()
{
    FILE *number;
    number=fopen("numbers.txt","r");
    if(number==NULL){
        printf("error");
    }
    int arr[100];
   int mid;
    int i=0;
    while(fscanf(number,"%d",&arr[i++])!=EOF)
     mid=i;
    printf("%d",arr[mid]);

    return 0;
}
