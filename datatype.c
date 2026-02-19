#include <stdio.h>
void main(){
    int number = 10;
    printf("the value of number is %d \n" , number);
    printf("the size of integer is: %ld bytes\n", sizeof(number));

    float f = 45.56789;
    printf("the value of float is %f \n" , f);
    printf("the size of float is: %ld bytes\n", sizeof(f));

    double d = 45.567891233412345;
    printf("the value of double is %.15f \n" , d);
    printf("the size of double is: %ld bytes \n", sizeof(d));

    char c = 'X';
    printf("the value of char is %c \n" , c);
    printf("the size of char is: %ld byte\n", sizeof(c));

    printf("the size of void is: %ld byte\n", sizeof(void));
}