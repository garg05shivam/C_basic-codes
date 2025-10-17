#include<stdio.h>
// int palindrome(int num){
//     int rev=0;
//     int originalnumber=num;
//     while(num>0){
//         int rem=num%10;
//         rev=rev*10+rem;
//         num /=10;
//     }
//     return originalnumber == rev;
// }
int ispalindromearray(int arr[]){
    int start =0;
    int end= 2;
    while(start<end){
        if(arr[start]!=arr[end]){
            return 0;//not paloindrome
        }
        start ++;
        end --;
    } 
    return 1;//palindrome
    
}
int main(){
    int n;
    printf("entre the size of array: ");
    scanf("%d",&n);
    int arr[n];
    for(int i = 0;i<=n-1;i++){
        scanf("%d",&arr[i]);
    }
    for(int i = 0;i<=n-1;i++){
        printf("%d ",arr[i]);

    }
    if(ispalindromearray(arr)){
        printf("array is palindrome");
    }
        else{
            printf("not");
        }

}
