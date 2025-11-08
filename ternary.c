#include<stdio.h>

int main(){

    int age;
    printf("Enter age : ");
    scanf("%d",& age);

    (age>=18)?printf("ADULT"):printf("minor");

    return 0;
}