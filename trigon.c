#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);

    for(int i=1;i<=(2*n+1);i++){
        printf("* ");
    }
    printf("\n");
    int a=n;
    int nsp=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=a;j++){
        printf("* ");
        
    }

    for(int k=1;k<=nsp;k++){
        printf(" ");
        
    }
    for(int j=1;j<=a;j++){
        printf("* ");
        
    }

    a--;
    nsp+=2;
    printf("\n");
    }
    
    

}