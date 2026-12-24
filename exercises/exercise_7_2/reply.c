#include <stdio.h>

void sum_of_two_numbers(void);
void difference_of_two_numbers(void);
void product_of_two_numbers(void);

int main(void) {

   int function = 0;

   do {

      printf("1: sum of two numbers\n2: difference of two numbers\n3: product of two numbers\n<0: terminate the program\nSelect calculation: ");
      scanf("%d", &function);

      if (function < 0) break;

      switch (function) {
         case 1: {
            sum_of_two_numbers();
            break;
         }
         case 2: {
            difference_of_two_numbers();
            break;
         }
         case 3: {
            product_of_two_numbers();
            break;
         }
         default: {
            printf("Invalid function selected.");
         }
      }

   } while (function >= 0);

   printf("Terminating the program...\n");

   return 0;

}

void sum_of_two_numbers(void) {
   int first_num, second_num;
   printf("Enter the first number: ");
   scanf("%d", &first_num);
   printf("Enter the second number: ");
   scanf("%d", &second_num);
   printf("%d + %d = %d\n", first_num, second_num, first_num + second_num);
}

void difference_of_two_numbers(void) {
   int first_num, second_num;
   printf("Enter the first number: ");
   scanf("%d", &first_num);
   printf("Enter the second number: ");
   scanf("%d", &second_num);
   printf("%d - %d = %d\n", first_num, second_num, first_num - second_num);
}

void product_of_two_numbers(void) {
   int first_num, second_num;
   printf("Enter the first number: ");
   scanf("%d", &first_num);
   printf("Enter the second number: ");
   scanf("%d", &second_num);
   printf("%d * %d = %d\n", first_num, second_num, first_num * second_num);
}
