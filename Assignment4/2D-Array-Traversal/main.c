#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arrTraversal[6][4] = { {5,4,3,2},
                               {9,7,5,6},
                               {4,5,6,7},
                               {6,3,5,2},
                               {7,6,9,2},
                               {2,6,9,3}
                            };

     int col = sizeof(arrTraversal[0]) / sizeof(arrTraversal[0][0]);
     int row = sizeof(arrTraversal) / sizeof(arrTraversal[0]);


    for(int i = 0; i < row; i++){

        for(int j = 0; j < col ; j++){

            printf("%d ", arrTraversal[i][j]);
        }

        printf("\n");

    }


    return 0;
}
