#include<stdio.h>
int main() {
int marks ;
printf("enter tha number");
scanf("%d", &marks); 
if (marks>=90&&marks<=100 ){
  printf("A+");
}
else if (marks>=70&&marks<=89){
  printf("B+");
}
else if (marks>=30&&marks<=69){
  printf("B");
}
else if (marks>=10&&marks<=29){
  printf ("C");
}
else if (marks>100){
  printf ("enter tha authentic value");
}
else {
  printf ("fail");
}
return 0;
}
