#include<stdio.h>
int main(){
    int arr[7]={4,5,8,4,6,5,2};
    int x=7;
    int count=0;
    for(int i=0;i<7;i++){
        if(arr[i]>x){
            count++ ;
        }
    }
    printf("%d",count);

}