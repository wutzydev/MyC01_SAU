/*
    -no paremeter has return
*/

#include <stdio.h>

double multiply2Number(int n1, double n2);
int sum2Number(int n1, int n2){
    return n1 + n2;
}

char* showHello(){
    return "Hello...";
}
4int main()
{
    int data01;
    data01 = sum2Number(10,20);

    printf("100+200 = %d\n", sum2Number(100,200));
    printf("100*3 =%4.lf\n", multiply2Number(100,3));
    printf("%s Sombat\n", showHello());
    return 0;   
}

double multiply2Number(int n1, double n2){
    return n1 * n2;
}