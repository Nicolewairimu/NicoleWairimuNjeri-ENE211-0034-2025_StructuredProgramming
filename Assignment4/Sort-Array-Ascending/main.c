#include <stdio.h>
#include <stdlib.h>

void ascending(int arrAscending[5], int length){

    for(int i = 0; i < length; i++){

        for(int j = 0; j < length; j++){

            if (arrAscending[i] < arrAscending[j]){

                int temp = arrAscending[i];
                arrAscending[i] = arrAscending[j];
                arrAscending[j] = temp;
            }
        }

    }

    for(int i = 0; i < length; i++){
        printf("%d " , arrAscending[i]);
    }
}

int main()
{
    int arrAscending[5] = {2,7,4,5,9};
    int length = sizeof(arrAscending)/sizeof(arrAscending[0]);

    ascending(arrAscending,length);

    return 0;
}

