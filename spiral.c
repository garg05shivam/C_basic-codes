// #include<stdio.h>
// int main(){
//     int m;
//     printf("Enter no of rows of matrix ");
//     scanf("%d",&m);
//     int n;
//     printf("Enter no column of matrix ");
//     scanf("%d",&n);
//     int a[m][n];
//     printf("Enter the element of the matrix ");
//     for(int i=0;i<m;i++){
//         for(int j=0;j<n;j++){
//             scanf("%d",a[i][j]);
//         }
//     }
//     //spiral print
//     printf("\n");
//     int minr=0;//minimum row
//     int maxr=m-1;//maximum roww
//     int minc=0;//minimum column
//     int maxc=n-1;//maximum column
//     int tne=m*n;//total number of the element
//     int count=0;
//     while(count<tne){
//         //print the mimimum row
//         for(int j=minc;j<=maxc;j++){
//             printf("%d",a[minr][j]);
//             count++;
//         }
//         minr++;
//         if(count>=tne) break;

//         // rint the maximum column 
//         for(int i=minr;i=maxr;i++){
//             printf("%d",a[i][maxc]);
//             count++;
//         }
//         maxc--;
//         if(count>=tne) break;
//         //print the maximum row
//         for(int j=maxc;j>=minc;j--){
//             printf("%d",a[minr][j]);
//             count++;
//         }
//         maxr--;
//         if(count>=tne) break;
//         //print the minimum column
//         for(int i=maxr;i>=minr;i--){
//             printf("%d",a[i][minc]);
//             count++;
//         }
//         minc++;
//         if(count>=tne) break;
//     }
// }
// #include<stdio.h>
// int main(){
//     int n,position,value;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<=n;i++){
//         scanf("%d",&arr[i]);
//     }
//     printf("position");
//     scanf("%d",&position);
//     printf("value");
//     scanf("%d",&value);
//     for(int i=n-1;i>=position-1;i--){
//         arr[n+1]=arr[i];
//         arr[position-1]=value;
//     }
//     for(int i=0;i<=n;i++){
//         printf("%d",arr[i]);
//     }
// }
//add element
//add element
#include<stdio.h>
int main(){
    int n,position,value;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<=n;i++){
        scanf("%d",&arr[i]);
    }
    printf("position");
    scanf("%d",&position);
    printf("value");
    scanf("%d",&value);
    for(int i=n-1;i>=position;i--){
        arr[i+1]=arr[i];
    }
        arr[position]=value;
        for(int i=0;i<=n;i++){
        printf("%d",arr[i]);
    }
}


