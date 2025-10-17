#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);

    for(int i=1;i<=(2*n+1);i++){
        printf("%d",i);
    }
    printf("\n");
    int nst=n;
    int nos=1;
    for(int j=1;j<=n;j++){
        int a=1;
        for(int k=1;k<=nst;k++){
            printf("%d",a);
            a++;
        }
        for(int l=1;l<=nos;l++){
            printf(" ");
            a++;
        }
        for(int k=1;k<=nst;k++){
            printf("%d",a);
            a++;
        }
        nst--;
        nos+=2;
        printf("\n");
        

    }
}