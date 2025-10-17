#include<stdio.h>
void reverse(int arr[],int startindex,int endindex){
    // int i=0;
    // int j=6;
    // while(i<j){
        for(int i=startindex,j=endindex;i<j;i++,j--){
        //arr[i]and arr[j]
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        // i++;
        // j--;
    }
}
int main(){
    int arr[7]={1,2,3,4,5,6,7};
    int n=7;
    int k = 50;
    // step 
    k = k % n;
    reverse(arr,0,n-1);
    reverse(arr,0,k-1);
    reverse(arr,k,n-1);
    for(int i=0;i<=6;i++){
        printf("%d ",arr[i]);
    }
}