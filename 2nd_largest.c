#include<stdio.h>
#include<limits.h>
int main(){
    int arr[7]={1,2,4,4,4,2,1};
    int max=INT_MIN;
    int sMAX=INT_MIN;
    // for(int i=0;i<=6;i++){
    //     if(max<arr[i]){
    //         max=arr[i];
    //     }
    // } //max=-4
    // for(int i=0;i<=6;i++){
    //     if(arr[i]!=max && sMAX<arr[i]){
    //         sMAX=arr[i];
    //     }
    // }
    for(int i=0;i<=6;i++){
        if(max<arr[i]){
            sMAX=max;//smax is now previous max
            max=arr[i];//max is now a new max
        }
        else if(sMAX<arr[i] && max!=arr[i]){ // max>arr[i]
            sMAX=arr[i];
        }
    }
    printf("%d",sMAX);
}