#include <stdio.h>
#define MAX 30

int s[MAX], top = -1, n, x;

void push() {
    if (top == n - 1) { printf("Overflow\n"); return; }
    scanf("%d", &x);
    s[++top] = x;
}

void pop() {
    if (top == -1) { printf("Underflow\n"); return; }
    printf("%d\n", s[top--]);
}

void show() {
    if (top == -1) { printf("Empty\n"); return; }
    for (int i = top; i >= 0; i--) printf("%d ", s[i]);
    printf("\n");
}

int main() {
    int ch;
    scanf("%d", &n);
    if (n <= 0 || n > MAX) return 0;
    while (scanf("%d", &ch) == 1 && ch != 4) {
        if (ch == 1) push();
        else if (ch == 2) pop();
        else if (ch == 3) show();
    }
    return 0;
}
