#include<Stdio.h>
int main(){
    int r,c;
    printf("Enter the number of rows: ");
    scanf("%d",&r);
    printf("Enter the number of colun: ");
    scanf("%d",&c);
    int arr[r][c];
    int max=arr[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");
    max=arr[0][0];
    int maxrow=0;
    int maxcol=0;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(max<arr[i][j]){
                max=arr[i][j];
                maxrow=i;
                maxcol=j;
            }
        }
    }
    printf("%d\n",max);
    printf("[%d][%d]",maxrow,maxcol);
}