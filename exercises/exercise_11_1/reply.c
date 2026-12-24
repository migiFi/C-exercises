#include <stdio.h>

int main(void) {

   struct person {
       char firstname[20];
       char lastname[20];
       char telephone[11];
   };

   struct person new_person;

   printf("Enter first name: ");
   scanf("%s", &new_person.firstname[0]);
   printf("Enter last name: ");
   scanf("%s", &new_person.lastname[0]);
   printf("Enter telephone number: ");
   scanf("%s", &new_person.telephone[0]);

   struct person persons[50];
   FILE *file = fopen("phonedir.txt", "r");
   int entries = 0;
   if (file != NULL) {
      if (fscanf(file, "%d", &entries) != 1) entries = 0;
      if (entries > 50) entries = 50;
      int i;
      for (i = 0; i < entries; i++) {
         if (fscanf(file, "%19s%19s%10s", persons[i].firstname, persons[i].lastname, persons[i].telephone) != 3) {
            entries = i;
            break;
         }
      }
      fclose(file);
   }

   if (entries >= 50) {
      printf("The phone directory is full.");
      return 0;
   }

   file = fopen("phonedir.txt", "w");
   if (file == NULL) {
      printf("Unable to open file.");
      return 0;
   }

   fprintf(file, "%d\n", entries + 1);
   int i;
   for (i = 0; i < entries; i++) {
      fprintf(file, "%s %s %s\n", persons[i].firstname, persons[i].lastname, persons[i].telephone);
   }
   fprintf(file, "%s %s %s\n", new_person.firstname, new_person.lastname, new_person.telephone);
   fclose(file);
   printf("Successfully saved the data.");

   return 0;

}
