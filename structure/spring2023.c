#include<stdio.h>
#include<string.h>
struct employe {
int id;
char name[100];
float salary;
int scor[3];

};
int main(){
int n;
printf("Enter the value of n=");
scanf("%d",&n);
struct employe arr[n];
for(int i=0;i<n;i++){
        printf("Enter the id of %d= ",i+1);
scanf("%d",&arr[i].id);
getchar();
    printf("Enter the name of %d=",i+1);
    gets(arr[i].name);
    printf("Enter the selary of %d= ",i+1);
    scanf("%d",&arr[i].salary);
    for(int j=0;j<3;j++){
        printf("Enter the scor of %dst month=",j+1);
        scanf("%d",&arr[i].scor[j]);

    }
 getchar();
}
int sum[n],avg[n];
for(int i=0;i<n;i++){
    for(int j=0;j<3;j++){
        sum[i]=sum[i]+arr[i].scor[j];
        avg[i]=sum[i]/3;
    }
}
for(int i=0;i<n;i++){
        printf("avg=%d\n",avg[i]);
   if(avg[i]<=80){
     printf("Employee with id=(%d) is eligible for increment\n",arr[i].id);
   }
   else if(avg[i]>0)
   {
    printf("Employee with id=(%d) is not eligible for incremen\n",arr[i].id);
   }
}

return 0;
}
