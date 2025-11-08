#include<stdio.h>

int main(){
    char day;

printf("Enter a LETTER: ");
scanf("%c",& day);

switch(day){

    case 'm': printf("MONDAY!");break;

    case 't': printf("TUESDAY!");break;

    case 'w': printf("WEDNESDAY!");break;

    case 'T': printf("THURSDAY!");break;

    case 'f': printf("FRIDAY!");break;

    case 's': printf("SATURDAY!");break;

    case 'S': printf("SUNDAY!");break;

    default: printf("ENTERED NUMBER IS INVALID!");break;
}
    return 0;
}