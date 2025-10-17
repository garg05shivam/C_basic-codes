#include<stdio.h>
int main(){
    int n,a=1,b=1,c=0,i;
    printf("Enter a number: ");
    scanf("%d",&n);
    while(i<=n){
        printf("%d",a);
        c=a+b;
        a=b;
        b=c;
        i++;
    }
}