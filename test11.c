/*
    -no paremeter no return
    -have paremeter no return
    -no paremeter has return
    -have paremeter has return
*/

#include <stdio.h>

void ShowHi(); //Declare function

void ShowHello(){
    ShowHi();
    printf("Hello...\n");

}

int main(){
    printf("Wow...\n");
    ShowHello();
    ShowHello();
    ShowHi();
    
    return 0;
}
void ShowHi(){
    printf("Hi...\n");
}