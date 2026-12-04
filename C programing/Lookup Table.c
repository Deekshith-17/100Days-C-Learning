#include <stdio.h>

int square(int x){
   return x*x;
}

int main(){

   int num[5] = {1, 2, 3, 4, 5};

   for (int i = 0; i <= 4; i++){
      printf("No: %d \tSquare(%d): %d\n", i+1, i+1, square(i+1));
   }
   
   return 0;
}