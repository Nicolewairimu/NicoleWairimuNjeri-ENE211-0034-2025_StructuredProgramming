#include <stdio.h>
#include <stdlib.h>

int main()
{
    int position = 2;
    int n = 4;
    int arrInsert[10] = {1,8,7,10};
    int value = 5;
    int capacity = 10;

    printf("The current list of the array : ");

    for (int i = 0; i < n; i++) {
        printf("%d ", arrInsert[i]);
    }

    printf("\n");

    if(n >= capacity){
        printf("Array is full, cannot insert");
        return 1;
    }

    if (position > n || position < 0){
        printf("Invalid position");
        return 1;
    }

    for(int i = n; i > position; i--){
        arrInsert[i] = arrInsert[i-1];
    }

    arrInsert[position] = value;
    n++;

    printf("After Insert the element the new list is : ");

    for(int i = 0; i < n ; i++){
        printf("%d ", arrInsert[i]);
    }

    printf("\n");


    return 0;
}
