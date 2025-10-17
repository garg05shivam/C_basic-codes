// 145 like we find 1!+4!+5! =145 that's why it is strong number
#include<stdio.h>
int main(){
    int n,temp,fact,i,rem,sum=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    temp=n;
    while(n>0){
        i=1,fact=1;
        rem=n%10;
        while(i<=rem){
            fact=fact*i;
            i++;
        }
        sum=sum+fact;
        n=n/10;
    }
    if(sum==temp)
    {
        printf("strong");
    }else{
        printf("No");
    }

}