#include<stdio.h>
#include<string.h>
struct bowlers {
int wicat;
int match;
int run;
char name[100];

};

int main()
{
    struct bowlers arr[2];
    for(int i=0;i<2;i++){
        printf("Enter the wicat--");
        scanf("%d",& arr[i].wicat);
        printf("Enter the match--");
        scanf("%d",& arr[i].match);
         printf("Enter the run--");
        scanf("%d",& arr[i].run);
        getchar();
         printf("Enter the Name--");
         gets(arr[i].name);
    }
    int avg[2];
    for(int i=0;i<2;i++){
        avg[i]=(arr[i].run/arr[i].wicat);
    }
    int max=avg[0];
    int player=0;
    for(int i=0;i<2;i++){
        if(max<avg[i]){
            max=avg[i];
            player =i;
        }
    }

    printf("max average=%d",max);
    printf("information Name%s\n",arr[player].name);
return 0;
}


