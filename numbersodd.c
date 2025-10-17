// #include<stdio.h>
// int main(){
//     int r;
//     scanf("%d",&r);
//     for(int i=1;i<=r+3;i+=2){
//         for(int j=1;j<=i;j+=2){
//             printf("%d",j);
//         }
//         printf("\n");
//     }
// }


#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        int a=1;
        for(int j=1;j<=n;j++){
            printf("%d",a);
            a+=2;
        }
        printf("\n");
    }
}