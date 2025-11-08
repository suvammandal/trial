#include<stdio.h>

int main(){
    char op;
int num1,num2;

    printf("Enter an operator among (+ - / *): ");
    scanf(" %c",& op);

    while(op!='+' && op!='-' && op!='/' && op!='*'){
        printf("Renter an operator among (+ - / *): ");
        scanf(" %c",& op);
    }

    printf("Enter an number: ");
    scanf("%d", & num1);
    printf("Enter another number: ");
   scanf("%d",& num2);

    switch(op){

    case '+': printf("%d",num1+num2);break;

    case '-': printf("%d",num1-num2);break;

    case '/': printf("%d",num1/num2);break;

    case '*': printf("%d",num1*num2);break;

}
return 0;

}