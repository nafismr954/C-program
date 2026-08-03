#include <stdio.h>

int main() {
    FILE *inputFile, *outputFile;
    inputFile = fopen("input.txt", "r");
    outputFile = fopen("output.txt", "w");

    if (inputFile == NULL || outputFile == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    int testCases;
    fscanf(inputFile, "%d", &testCases);

    for (int t = 0; t < testCases; t++) {
        int L;
        fscanf(inputFile, "%d", &L);
        int train[L];

        for (int i = 0; i < L; i++) {
            fscanf(inputFile, "%d", &train[i]);
        }

        int swaps = 0;

        // Bubble Sort to count the number of swaps
        for (int i = 0; i < L - 1; i++) {
            for (int j = 0; j < L - i - 1; j++) {
                if (train[j] > train[j + 1]) {
                    int temp = train[j];
                    train[j] = train[j + 1];
                    train[j + 1] = temp;
                    swaps++;
                }
            }
        }

        fprintf(outputFile, "Optimal train swapping takes %d swaps.\n", swaps);
    }

    fclose(inputFile);
    fclose(outputFile);

    return 0;
}
