#include<stdio.h>
int main(){
    int n,rem,orig,rev=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    orig=n;
    while(n!=0){
        rem=n%10;
        rev=rev*10+rem;
        n/=10;
    }
    printf("%d\n",rev);

    if(rev==orig){
        printf("palindrome");
    }else{
        printf("No");   
    }
}