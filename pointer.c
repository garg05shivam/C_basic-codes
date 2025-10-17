#include<stdio.h>
typedef  int* pointer;
int main(){
    int x=5;
    int y=7;
    pointer a=&x,b=&y;
    printf("%p",a);
    printf("%p",b);
}