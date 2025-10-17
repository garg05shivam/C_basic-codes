#include<stdio.h>
int main(){
    int num;
    printf("Enter a value of number: ");
    scanf("%d",&num);
    // for(int i=0;i<10;i++){
    //     printf("%d X %d = %d\n",num,i+1,(i+1)*num);
    // }
    for(int i=1;i<=10;i++){
        printf("%d X %d = %d\n",num,i,i*num);
    }

    
    return 0;
}