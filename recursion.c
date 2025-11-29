#include<stdio.h>
void printNumbers(int n)
{
  if (n == 0) return;
  printNumbers(n - 1);
  printf("%d %d",n);

}
void main(){

    int number1,number2;
    
    printf("how many numbers to be printed ? give any 2 numbers: ");
    scanf("%d %d",&number1,&number2);

    printNumbers(number1);
    printNumbers(number2);


}