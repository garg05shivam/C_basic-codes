#include<stdio.h>
int main(){
    struct pokemon{ // user define data type
    int hp;
    int speed;
    int attack;
    char tier; //S,A,B,C,D
    } pikachu,charizard,mewtwo;
    
    printf("enter a attack of picachu: ");
    scanf("%d",&pikachu.attack);
    //pikachu.attack=60;
    pikachu.hp=50;
    pikachu.speed=100;
    pikachu.tier='A';
   
    charizard.attack=130;
    charizard.hp=80;
    charizard.speed=80;
    charizard.tier='S';

    mewtwo.attack=130;
    mewtwo.hp=80;
    mewtwo.speed=80;
    mewtwo.tier='S';
    printf("%d",pikachu.attack);
    
    
    
}