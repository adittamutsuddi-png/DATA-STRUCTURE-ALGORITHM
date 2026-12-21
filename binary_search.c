#include <stdio.h>

int main() {
    int N, ITEM, BEG, END, MID, LOC = -1;
    printf("Size: ");
    scanf("%d", &N);

    int DATA[N];
    printf("Sorted Elements: ");
    for (int i = 0; i < N; i++) scanf("%d", &DATA[i]);

    printf("Search Item: ");
    scanf("%d", &ITEM);

    BEG = 0;
    END = N - 1;
    while (BEG <= END) {
        MID = (BEG + END) / 2;
        if (DATA[MID] == ITEM) {
            LOC = MID;
            break;
        } else if (ITEM < DATA[MID]) {
            END = MID - 1;
        } else {
            BEG = MID + 1;
        }
    }

    if (LOC != -1) printf("Found at index %d (Pos %d)\n", LOC, LOC + 1);
    else printf("Not found\n");

    return 0;
}
