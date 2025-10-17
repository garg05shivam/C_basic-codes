#include<stdio.h>
int main(){
    int num;
    int isprime=1;
    printf("enter a number: ");
    scanf("%d",&num);
    for(int i=2;i*i<num;i++){
        if(num%i==0){
            isprime=0;
        }

    }
    if(isprime){
    printf("the number %d is prime",num );
    }
    else
    printf("not prime %d",num);
}