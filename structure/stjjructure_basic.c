#include<stdio.h>

struct person
{
    int age;
    float selary;
};

int main()
{
  struct person person1,person2;
  
 printf("Enter person 1 information\n");
 printf("Enter person 1 age=");
 scanf("%d",&person1.age);
 printf("Enter the selary of person1=");
scanf("%f",&person1.selary);

  printf("person1\n");
  printf("age=%d\n",person1.age);
  printf("selary=%.2f\n",person1.selary);

    printf("Enter person 2 information\n");
 printf("Enter person 2 age=");
 scanf("%d",&person2.age);
 printf("Enter the selary of person2=");
scanf("%f",&person2.selary);

printf("person2\n");
  printf("age=%d\n",person2.age);
  printf("selary=%.2f\n",person2.selary);

    return 0;
}