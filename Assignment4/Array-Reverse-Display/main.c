#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arrReversal[3] = {2,5,7};
    int length = sizeof(arrReversal)/sizeof(arrReversal[0]);

    printf("the values stored into the array are: ");
    for (int i = 0; i < length; i++) {
        printf("%d ", arrReversal[i]);
    }
    printf("\n");



    printf("the values stored into the array in reverse are: ");
    for (int i = 2; i >= 0; i--) {
        printf("%d ", arrReversal[i]);
    }


    return 0;
}
