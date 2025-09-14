/*
    -have parameter no return


*/
#include <stdio.h>
void avgthreenumber(int,int,int);
void showsumnumber(int num1, int num2){
    int sum = num1 + num2;
    printf("Sum = %d\n", sum);
}
int main(){
    printf("Wow...\n");
    showsumnumber(10,20);
    showsumnumber(100,200);
    avgthreenumber(10,20,10);
    return 0;
}

void avgthreenumber(int n1, int n2, int n3){
    printf("Average number of %d %d %d = %.2f\n", n1, n2, n3, (n1+n2+n3)/3.0 );
}