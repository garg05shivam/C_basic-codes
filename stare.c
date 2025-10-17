// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int a=n;
//     for(int i=1;i<=n;i++){
//     for(int j=1;j<=a;j++){
//         printf("%d",a);
//         a--;
//     }
    
//     printf("\n");}
// }
#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int t=n;
    int i=n;
    int x=1;
    int sum=0;
    while(i>0){
        sum += (i%10)*x;
        x*=10;
        i/=10;
        
    }
    if(sum==t) printf("palindrome");
    else printf("Not a palindrome");
}