#include <stdio.h>
#include <stdlib.h>

void uniqueNumber(int arrUnique[4], int length){

    for(int i = 0; i < length; i++){
        int count = 0;

        for(int j = 0; j < length; j++){

            if (arrUnique[i] == arrUnique[j]){
                count++;
            }

        }

        if (count == 1){
                printf("%d is unique\n", arrUnique[i]);
            }
    }
}

int main()
{
    int arrUnique[4] = {3,2,2,5};
    int length = sizeof(arrUnique)/sizeof(arrUnique[0]);

    uniqueNumber(arrUnique,length);

    return 0;
}
