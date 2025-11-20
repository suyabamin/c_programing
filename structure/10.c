#include<stdio.h>
#include<string.h>
struct  triangle{
char  triangle_id;
int   base;
int  height;
};
int main(){
struct triangle tr[3];
for(int i=0;i<3;i++){
    printf("Enter the triangle_id %d=",i+1);
    scanf("%d",&tr[i].triangle_id);
    printf("Enter base%d=",i+1);
    scanf("%d",&tr[i]. base);
    printf("Enter height =");
    scanf("%d",&tr[i].height);
    getchar();
}
for(int i=0;i<3;i++){

   int area=(tr[i].base*tr[i].height)/2;
   printf("Area of %d=%d\n",i+1,area);
}
return 0;
}

