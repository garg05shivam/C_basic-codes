#include<stdio.h>
#include<string.h>
int main(){
    typedef struct pokemon{
        int h;
        int attack;
        int speed;
        char tier;
        char name [15];
    }pokemon;
    pokemon arr[3];
    arr[0].attack= 50;
    arr[0].h=100;
    arr[0].speed=30;
    arr[0].tier='A';
    strcpy(arr[0].name,"charizard");
    
    arr[1].attack= 150;
    arr[1].h=100;
    arr[1].speed=30;
    arr[1].tier='S';
    strcpy(arr[1].name,"metwo");
    
    arr[2].attack= 50;
    arr[2].h=30;
    arr[2].speed=80;
    arr[2].tier='B';
    strcpy(arr[2].name,"pikachu");

    for(int i=0;i<3;i++){
        printf("%s \n",arr[i].name);
        printf("%d \n",arr[i].attack);
        printf("%d \n",arr[i].h);
        printf("%d \n",arr[i].speed);
        printf("%c \n",arr[i].tier);
    }
}