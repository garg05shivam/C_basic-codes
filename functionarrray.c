#include<stdio.h>
void fun(int a[]){
    int temp=a[0];
    a[0]=a[1];
    a[1]=temp;
    return;
}
int main(){
    int arr[2]={8,1};
    printf("%d %d\n",arr[0],arr[1]);
    fun(arr);
    printf("%d %d",arr[0],arr[1]);
}