#include <stdio.h>
#define _CRT_SECURE_NO_WARNINGS

#define SIZE 8

void print_list(int list[]) {
   printf("Your list is: ");
   for (int i = 0; i < SIZE; i++) {
      printf("%i ", list[i]);
   }
   printf("\n");
}

void selection_sort(int list[]){
   int temp;
   for (int i = 0; i < SIZE - 1; i++) {
      for (int j = i + 1; j < SIZE; j++) {
         if (list[i] > list[j]) {
            temp = list[i];
            list[i] = list[j];
            list[j] = temp;
         }
      }
   }
}

int main()
{
   int list[SIZE] = { 3, 9, 13, 6, 5, 18, 2, 10 };

   selection_sort(list);
   print_list(list);

   return 0;
}