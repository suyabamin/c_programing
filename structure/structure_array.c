#include<stdio.h>
struct person{
 int age;
 float selary;
};
int main()
{
   struct person arr[4];

   for(int i=0;i<4;i++){
    printf("Enter the infermation%d\n",i+1);
    printf("\nEnter the age=");
    scanf("%d",&arr[i].age);
    printf("Enter the selary=");
    scanf("%f",&arr[i].selary);
   }

   for(int i=0;i<4;i++){

   printf("age=%d\n",arr[i].age);
   printf("selary=%f\n",arr[i].selary);
   }
    return 0;
}
