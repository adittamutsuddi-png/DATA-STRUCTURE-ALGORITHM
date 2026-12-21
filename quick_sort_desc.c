#include <stdio.h>

void quickSort(int a[], int l, int h) {
    if (l >= h) return;
    int i = l, j = h, p = a[(l + h) / 2], t;
    while (i <= j) {
        while (a[i] > p) i++;
        while (a[j] < p) j--;
        if (i <= j) { t = a[i]; a[i++] = a[j]; a[j--] = t; }
    }
    quickSort(a, l, j);
    quickSort(a, i, h);
}

int main() {
    int N;
    printf("Size: "); scanf("%d", &N);
    int DATA[N];
    printf("Elements: ");
    for (int i = 0; i < N; i++) scanf("%d", &DATA[i]);

    quickSort(DATA, 0, N - 1);

    printf("Sorted (Descending): ");
    for (int i = 0; i < N; i++) printf("%d ", DATA[i]);
    return 0;
}
