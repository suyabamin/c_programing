#include<stdio.h>
#include<string.h>
struct student {
char name[50];
int age;
float marks;
};

int main(){

struct student arr[4];
for(int i=0;i<4;i++){
    printf("Enter student %d Name=",i+1);
    getc(arr[i].name);
    getchar();
    printf("Enter the age of student %d=",i+1);
    scanf("%d",&arr[i].age);
    printf("Enter The marks of student %d",i+1);
    scanf("%f",&arr[i].marks);

}
for(int i=0;i<4;i++){
    printf("Enter student %d information=",i+1);
    printf("Name=%s",arr[i].name);
    printf("the age of student %d",arr[i].age);
    printf("Enter The marks of student %f",arr[i].marks);

}

return 0;
}
