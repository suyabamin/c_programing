#include<stdio.h>
#include<string.h>
struct student{
char name[100];
char id[100];
float cgpa;
};
void student(struct student student1,struct student student2){
if(student1.cgpa>student2.cgpa){
    printf("Name=%s\n",student1.name);
printf("id=%s\n",student1.id);
printf("cgpa=%0.2f\n",student1.cgpa);
 }
else {
printf("Name=%s\n",student2.name);
printf("id=%s\n",student2.id);
printf("cgpa=%0.2f\n",student2.cgpa);
}

}
int main(){
struct student student1,student2;
 printf("Enter the student 1 name--");
 gets(student1.name);
 printf("Enter the studen id--");
 gets(student1.id);
 printf("Enter the student cgpa--");
 scanf("%f",&student1.cgpa);
 getchar();

printf("Enter the student 2 name--");
 gets(student2.name);
 printf("Enter the studen id--");
 gets(student2.id);
 printf("Enter the student cgpa--");
 scanf("%f",&student2.cgpa);
  student(student1,student2);

return 0;
}


