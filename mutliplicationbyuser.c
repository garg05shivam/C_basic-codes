#include<stdio.h>
int main()
{
    // 1st matrix
    int m;
    printf("Enter no of rows of 1st matrix ");
    scanf("%d",&m);
    int n;
    printf("Enter no column of 1st matrix ");
    scanf("%d",&n);
    int a[m][n];
    //input 1st matrix
    printf("\n enter the elements of 1st matrix");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    // 2nd matrix 
    int p;
    printf("Enter no of rows of 2nd matrix ");
    scanf("%d",&p);
    int q;
    printf("Enter no of column of 2nd matrix ");
    scanf("%d",&q);
    int b[p][q];
    //input 2nd matrix
    printf("\n enter the elements of 2nd matrix");
    for(int i=0;i<p;i++)
    {
        for(int j=0;j<q;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    //check
    if(n!=p)
    {
        printf("Enter valid rows and column");
    }
    else
    {
        // multiplication
        int res[m][p];
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<q;j++)
            {
                res[i][j]=0;
                //i row of a,j column of b
                for(int k=0;k<n;k++)
                {
                    res[i][j]+=a[i][k]*b[k][j];
                }
            }
        }
        // print
        printf("the resultant matrix id \n");
         for(int i=0;i<m;i++)
         {
            for(int j=0;j<q;j++)
            {
               printf("%d ",res[i][j]);
            }
            printf("\n");
            
        }
    }

}