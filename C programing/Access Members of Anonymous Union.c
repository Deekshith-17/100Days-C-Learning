#include <stdio.h>

struct mystruct {
   int var;
   union {
      int var1;
      float var2;
      char var3;
   };
};

int main(){

   struct mystruct data;

   data.var = 10; 
   data.var2 = 5.55;

   printf("mystruct.var: %d\n", data.var);
   printf("anonymous union elements: %d %f %c", data.var1, data.var2, data.var3);

   return 0;
}