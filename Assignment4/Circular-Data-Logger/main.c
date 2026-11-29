#include <stdio.h>

#define BUFFER_SIZE 5

void insertSample(int buffer[], int *writeIndex, int *count, int value) {
    buffer[*writeIndex] = value;
    *writeIndex = (*writeIndex + 1) % BUFFER_SIZE;

    if (*count < BUFFER_SIZE) {
        (*count)++;
    }
}

void printChronological(int buffer[], int writeIndex, int count) {
    if (count == 0) {
        printf("Buffer is empty.\n");
        return;
    }

    int startIndex = (count == BUFFER_SIZE) ? writeIndex : 0;

    for (int i = 0; i < count; i++) {
        int idx = (startIndex + i) % BUFFER_SIZE;
        printf("%d ", buffer[idx]);
    }
    printf("\n");
}

int main() {
    int buffer[BUFFER_SIZE];
    int writeIndex = 0;
    int count = 0;
    int n, value;

    printf("How many samples to enter? ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Enter sample %d: ", i + 1);
        scanf("%d", &value);
        insertSample(buffer, &writeIndex, &count, value);
    }

    printf("Samples (oldest -> newest): ");
    printChronological(buffer, writeIndex, count);

    return 0;
}
