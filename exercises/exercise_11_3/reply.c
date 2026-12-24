#include <stdio.h>
#include <string.h>

int main(void) {

   FILE *file_read = fopen("phonedir.txt", "r");

   if (file_read == NULL) {
      printf("Unable to open file.");
      return 0;
   }

   struct person {
       char firstname[20];
       char lastname[20];
       char telephone[12];
   };

   struct person searched;

   printf("Enter first name: ");
   scanf("%s", &searched.firstname[0]);
   printf("Enter last name: ");
   scanf("%s", &searched.lastname[0]);

   int entries = 0;
   fscanf(file_read, "%d", &entries);
   if (entries > 50) entries = 50;

   struct person persons[50];
   struct person current;

   int i, count = 0, found = 0;
   for (i = 0; i < entries; i++) {
      fscanf(file_read, "%s%s%s", &current.firstname[0], &current.lastname[0], &current.telephone[0]);
      if (strcmp(searched.firstname, current.firstname) == 0 && strcmp(searched.lastname, current.lastname) == 0) {
         found = 1;
      } else {
         persons[count++] = current;
      }
   }

   fclose(file_read);

   FILE *file_write = fopen("phonedir.txt", "w");
   if (file_write == NULL) {
      printf("Unable to open file.");
      return 0;
   }

   fprintf(file_write, "%d\n", count);

   for (i = 0; i < count; i++) {
      fprintf(file_write, "%s %s %s\n", persons[i].firstname, persons[i].lastname, persons[i].telephone);
   }

   if (found) {
      printf("Data removed from the directory.");
   } else {
      printf("No matching person found.");
   }

   fclose(file_write);

   return 0;

}
