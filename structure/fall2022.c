#include<stdio.h>
struct student{
char name[100];
int id;
float marks[3];

};
int main()
{
   struct student arr[100];
   for(int i=0;i<2;i++){
    printf("Enter the Name of %d=",i+1);
    gets(arr[i].name);
    printf("Enter the id of stunt %d=",i+1);
    scanf("%d",&arr[i].id);

    for(int j=0;j<3;j++){
      printf("Enter the marks %d==",j+1);
      scanf("%f",&arr[i].marks[j]);
    }
    getchar();
   }
   int sum[2],avg[2];
  for(int i=0;i<2;i++){

    for(int j=0;j<3;j++){
        sum[i]=sum[i]+arr[i].marks[j];
        avg[i]=sum[i]/3;
    }
  }
  int max=avg[0];
  int stu=0;
  for(int i=0;i<2;i++)
  {
      if(max<avg[i])
      {
          max=avg[i];
          stu=i;
      }
  }
  printf("maximun num is %d \n & the name of student is:%s",max,arr[stu].name);

    return 0;
}
