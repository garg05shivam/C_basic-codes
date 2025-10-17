#include<Stdio.h>
int main(){
    int arr[6]={1,3,5,4,8,7};
    int pr=1;
    for(int i=0;i<=5;i++){
        pr=pr*arr[i];
}
printf("%d",pr);
}
