#include <stdio.h>

int main() {
    int N, ITEM, LOC = 0, pos;
    printf("Size: ");
    scanf("%d", &N);

    int DATA[N + 1];
    printf("Elements: ");
    for (int i = 0; i < N; i++) scanf("%d", &DATA[i]);

    printf("Search Item: ");
    scanf("%d", &ITEM);
    DATA[N] = ITEM;
    while (DATA[LOC] != ITEM) LOC++;
    printf(LOC == N ? "Not found\n" : "Found at index %d (Pos %d)\n", LOC, LOC + 1);

    printf("Search Pos (1-%d): ", N);
    scanf("%d", &pos);
    printf(pos >= 1 && pos <= N ? "Item: %d\n" : "Invalid\n", DATA[pos - 1]);

    int max = DATA[0], min = DATA[0];
    for (int i = 1; i < N; i++) {
        if (DATA[i] > max) max = DATA[i];
        if (DATA[i] < min) min = DATA[i];
    }
    printf("Max: %d, Min: %d\n", max, min);

    return 0;
}
