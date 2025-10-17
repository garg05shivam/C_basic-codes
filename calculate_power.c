#include<stdio.h>
int main(){
    int n,m;
    int val=1;
    printf("Enter a number ");
    scanf("%d",&n);
    printf("Enter a power: ");
    scanf("%d",&m);
    for(int i=0;i<m;i++){
        val=val*n;
    }
    printf("%d",val);
}