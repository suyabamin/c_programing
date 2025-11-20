#include <stdio.h>
int func_x(int z){
return z*5;
}
int  func_z(int x){
int y=func_x(x+1);
return y;
}
int func_id(int id){
id=func_z(id);
return id;

}
void print(){
print("sa\n");

}
int main(){
print();
int c=func_id(100);
print("c=%d\n",c);
return 0;
}
