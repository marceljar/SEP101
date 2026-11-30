#include <stdio.h>
#define _CRT_SECURE_NO_WARNINGS

#define SIZE 8

void find_max(int list[]){
    int max = list[0];
    for (int i = 1; i < SIZE; i++) {
        if (list[i] > max) {
            max = list[i];
        }
    }
    printf("The maximum value is: %i\n", max);
}

void find_greater(int list[], int constraint) {
    int constraint_list[SIZE];
    int constraint_size = 0;
    for (int i = 0; i < SIZE; i++) {
        if (list[i] > constraint) {
            constraint_list[constraint_size] = list[i];
            constraint_size++;
        }
    }
    printf("The elements greater than %i are: ", constraint);
    for (int i = 0; i < constraint_size; i++) {
        printf("%i ", constraint_list[i]);
    }
    printf("\n");
}

int main()
{
    int list[SIZE] = { 3, 9, 13, 6, 5, 18, 2, 10 };

    find_max(list);
    find_greater(list, 7);

    return 0;
}