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

void bubble_sort(int list[]) {
   int temp;
   for (int i = SIZE - 1; i > 0 ; i--) {
      for (int j = 0; j < i; j++) {
         if (list[j] > list[j + 1]) {
            temp = list[j + 1];
            list[j + 1] = list[j];
            list[j] = temp;
         }
      }
   }
}

int main()
{
   int list[SIZE] = { 3, 9, 13, 6, 5, 18, 2, 10 };

   bubble_sort(list);
   print_list(list);

   return 0;
}