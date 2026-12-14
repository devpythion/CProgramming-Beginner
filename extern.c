#include<stdio.h>
/* extern act as a variable or function that is usally defined in somewhere*/
extern int age;

int main(){
    printf("The age is %d",age);
    return 0;
}
int age  = 12;
