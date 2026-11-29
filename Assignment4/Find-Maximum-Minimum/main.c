#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arrMaxMin[3] = {45,25,21};
    int length = sizeof(arrMaxMin)/sizeof(arrMaxMin[0]);
    int max = arrMaxMin[0];
    int min = arrMaxMin[0];

    for (int i = 0; i < length; i++) {

         if (arrMaxMin[i] > arrMaxMin[0]){
            max = arrMaxMin[i];
         }

         if (arrMaxMin[i] < arrMaxMin[0]){
            min = arrMaxMin[i];
         }
    }

     printf("Max is: %d \n", max);
     printf("Min is: %d \n", min);

    return 0;
}
