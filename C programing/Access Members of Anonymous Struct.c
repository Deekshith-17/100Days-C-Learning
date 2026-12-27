#include <stdio.h>

struct employee {
   char name[10];
   float salary;
   struct {
      int d, m, y;
   };
};

int main(){

   struct employee e1;
   strcpy (e1.name, "Kiran");
   e1.salary=25000;
   e1.d = 12;
   e1.m = 5;
   e1.y = 1990;

   printf("Name: %s\n", e1.name);
   printf("Salary: %f\n", e1.salary);
   printf("Date of Birth: %d-%d-%d\n", e1.d, e1.m, e1.y);
   
   return 0;
}