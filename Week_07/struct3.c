#include <stdio.h>
#include <string.h>
#define SIZE 16

struct student {
    int id;
    char name[SIZE];
};

int main() {
    
    struct student john;
    struct student *ptr;

    printf("Enter the user's id: ");
    scanf("%i", &john.id);
    
    while ((getchar()) != '\n');

    printf("Enter the user name: ");
    scanf("%s", john.name);

    ptr = &john;
    
    printf("id is: %i \n", ptr->id);
    printf("name is: %s \n", ptr->name);

    return 0;
}