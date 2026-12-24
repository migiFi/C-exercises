#include <stdio.h>

int main(void) {
   int number = 0;
   printf("Enter an integer: ");
   scanf("%d", &number);
   printf("The square of the number you entered is %d\n", number * number);

   return 0;

}
