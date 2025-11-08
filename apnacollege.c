#include<stdio.h>
int main() {
    int marks;
    printf("Enter mark : ");
    scanf("%d", &marks);
    if(marks>=30&&marks<=100) {
        printf("pass");
    }
    else if (marks==0){
        printf("never give up");
    }
    else if (marks>=100) {
        printf("enter tha right value");
    }
    else {
        printf("fail");
    }
    return 0;
}