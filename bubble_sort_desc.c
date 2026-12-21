#include <stdio.h>

int main() {
    int N, TEMP;
    printf("Size: ");
    scanf("%d", &N);

    int DATA[N];
    printf("Elements: ");
    for (int i = 0; i < N; i++) scanf("%d", &DATA[i]);

    for (int i = 0; i < N - 1; i++) {
        for (int j = 0; j < N - 1 - i; j++) {
            if (DATA[j] < DATA[j + 1]) {
                TEMP = DATA[j];
                DATA[j] = DATA[j + 1];
                DATA[j + 1] = TEMP;
            }
        }
    }

    printf("Sorted (Descending): ");
    for (int i = 0; i < N; i++) printf("%d ", DATA[i]);
    printf("\n");

    return 0;
}
