#include<stdio.h>
int main(){
    int num,sum=0;
    printf("Enter a number: ");
    scanf("%d",&num);
    // for(int i=0;i<num;i++){
    //     sum+=i;
    // }
    // printf("sum=%d",sum);

    
    // int i=0;
    // while(i<=num){
    //     sum+=i;
    //     i++;
    // }
    // printf("sum=%d",sum);

// formula on copy 
    sum=(num*num+num)/2;
    printf("sum=%d",sum);
}