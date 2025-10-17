#include<stdio.h>
int main(){
    int n;
    printf("Enter a number of rows: ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        int a=1;
        int b=a+64;
        for(int j=1;j<=i;j++){
            char ch=(char) b;
            if(i%2!=0) printf("%d",a);
            else printf("%c",ch);
            a++,b++;
        }
        printf("\n");
    }
}