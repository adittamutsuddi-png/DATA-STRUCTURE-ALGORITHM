#include <stdio.h>

void merge(int a[], int l, int m, int h) {
    int i = l, j = m + 1, k = 0, temp[h - l + 1];
    while (i <= m && j <= h)
        temp[k++] = (a[i] >= a[j]) ? a[i++] : a[j++];
    while (i <= m) temp[k++] = a[i++];
    while (j <= h) temp[k++] = a[j++];
    for (i = l, k = 0; i <= h; i++, k++) a[i] = temp[k];
}

void mergeSort(int a[], int l, int h) {
    if (l >= h) return;
    int m = (l + h) / 2;
    mergeSort(a, l, m);
    mergeSort(a, m + 1, h);
    merge(a, l, m, h);
}

int main() {
    int N;
    printf("Size: "); scanf("%d", &N);
    int DATA[N];
    printf("Elements: ");
    for (int i = 0; i < N; i++) scanf("%d", &DATA[i]);

    mergeSort(DATA, 0, N - 1);

    printf("Sorted (Descending): ");
    for (int i = 0; i < N; i++) printf("%d ", DATA[i]);
    return 0;
}
