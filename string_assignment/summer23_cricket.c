#include<stdio.h>
#include<string.h>
struct crickter{
char name[50];
char country[50];
char type [10];
int wicet[3];
int run[3];
int played_match;

};

int main()
{
   struct crickter arr[2];
   for(int i=0;i<2;i++){
    printf("Enter the name-----");
    gets(arr[i].name);
    printf("Enter the country--");
    gets(arr[i].country);
    printf("type---");
    gets(arr[i].type);
    int cmp=strcmp(arr[i].type,"bowler");
    if(cmp==0){
        for(int i=0;i<2;i++){
            for(int j=0;j<3;j++){
                scanf("%d",&arr[i].wicet[j]);
            }

        }
    }
    else {

        for(int i=0;i<2;i++){
            for(int j=0;j<3;j++){
                scanf("%d",&arr[i].run[j]);
            }

        }


    }
    getchar();
   }

    return 0;
}
