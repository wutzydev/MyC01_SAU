#include <stdio.h>

int main(){
    //ประกาศตัวแปร (Declare variable)
    double money , money_share;
    int person;
    printf("------------------\n");
    printf("\tMoney Share\n");
    printf("------------------\n");
    printf("Input money: ");
    scanf("%f", &money);
    printf("Input person: ");
    scanf("%d" , &person);
    money_share = money / person;
    printf("------------------\n");
    printf("Money per person: %.2f Bath\n" , money_share);
    printf("------------------\n");

    return 0;
}