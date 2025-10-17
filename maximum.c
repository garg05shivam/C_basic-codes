#include<stdio.h>
int main(){
    int arr[7]={-123,-5,-47,-9,-52,-4,-3};
    int max=arr[0]; // sbse chota number
    for(int i=0;i<=6;i++){
        if(max<arr[i]){
            max=arr[i];
        }
    }
    printf("%d",max);
}