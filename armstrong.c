#include<stdio.h>
int main(){
    int n,r,arm=0,c;
    printf("Enter a number : ");
    scanf("%d",&n);
    c=n;
    while(n>0){
        r=n%10;
        arm=(r*r*r)+arm;
        n=n/=10;
    }
    if(c==arm){
        printf("armstrong");
    }else{
        printf("No");
    }
}
//  armstrong number is the number like 153 when we do 1*1*1+5*5*5+3*3*3=153   the it is armstrong