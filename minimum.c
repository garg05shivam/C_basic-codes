#include<stdio.h>
int main(){
    int arr[8]={4,5,6,7,8,1,2,3};
    int min =arr[0];
    for (int i=0;i<=7;i++)
    if(arr[i]<min){
        min=arr[i];
    }
    printf("%d",min);
}