#include <stdio.h>
#include <stdlib.h>

int main()
{
    int sum = 0;
    int arrSum[3] = {2,5,8};
    int length = sizeof(arrSum)/sizeof(arrSum[0]);


    for (int i = 0; i < length; i++) {
        sum = sum + arrSum[i];
    }

    printf("Sum is: %d ", sum);

    return 0;
}
