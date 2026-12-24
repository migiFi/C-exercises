#include <stdio.h>

int main(void) {

   char firstname[16], lastname[21], filename[13];

   printf("The program saves your first and last name into a file.");
   printf("Enter your first name: ");
   scanf("%15s", firstname);
   printf("Enter your last name: ");
   scanf("%20s", lastname);
   printf("File where you want to save your name: ");
   scanf("%12s", filename);

   FILE *file = fopen(filename, "w");
   if (file == NULL) {
      printf("\nUnable to create file.");
      return 0;
   }

   fprintf(file, "%s %s", firstname, lastname);
   printf("Successfully saved the data!");
   fclose(file);

   return 0;

}
