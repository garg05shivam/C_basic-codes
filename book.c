#include<stdio.h>
#include<string.h>
int main(){
    struct book{
        char name[50];
        int page;
        float price;
    } a,b,c;

    a.page=100;
    a.price=411.5;
    strcpy(a.name,"seven secret");
    printf("%d \n",a.page);
    printf("%f \n",a.price);
    printf("%s",a.name);

    b.page=180;
    b.price=85.5;
    strcpy(b.name," secret");
    printf("%d \n",b.page);
    printf("%f \n",b.price);
    printf("%s",b.name);


    c.page=74;
    c.price=55.5;
    strcpy(c.name,"seven ");
    printf("%d \n",c.page);
    printf("%f \n",c.price);
    printf("%s",c.name);
}