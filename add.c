#include<stdio.h>
int main(){
    int arr[2][2];
    int brr[2][2];
    int result[2][2];
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            scanf("%d",&brr[i][j]);
        }
    }
    printf("\n");
     for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            result[i][j]=arr[i][j]+brr[i][j];
        }
    }
    printf("\n");
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++){
            printf("%d ",result[i][j]);
        }
        printf("\n");
    }
    
    
}


