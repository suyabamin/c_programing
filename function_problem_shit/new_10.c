#include<stdio.h>
void power(int a,int b){
    int power=1;
    for(int i=1;i<=b;i++){
      power=power*a;  
    }
    printf("power=%d",power);
}
int main(){
    int a,b;
    printf("Enter the value of base=");
    scanf("%d",&a);
    printf("Enter the value of power=");
    scanf("%d",&b);
    power(a,b);

}