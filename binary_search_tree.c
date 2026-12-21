#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *left, *right; } *root = NULL;

struct Node* insert(struct Node* r, int x) {
    if (!r) {
        r = malloc(sizeof(struct Node));
        r->data = x; r->left = r->right = NULL;
    } else if (x < r->data) r->left = insert(r->left, x);
    else if (x > r->data) r->right = insert(r->right, x);
    return r;
}

struct Node* del(struct Node* r, int x) {
    if (!r) return NULL;
    if (x < r->data) r->left = del(r->left, x);
    else if (x > r->data) r->right = del(r->right, x);
    else {
        if (!r->left || !r->right) {
            struct Node* t = r->left ? r->left : r->right;
            free(r); return t;
        }
        struct Node* t = r->right;
        while (t->left) t = t->left;
        r->data = t->data;
        r->right = del(r->right, t->data);
    }
    return r;
}

void show(struct Node* r) {
    if (!r) return;
    show(r->left); printf("%d ", r->data); show(r->right);
}

int main() {
    int ch, x;
    while (1) {
        printf("\n1.Insert 2.Delete 3.Show 4.Exit: ");
        scanf("%d", &ch);
        if (ch == 4) break;
        if (ch == 1 || ch == 2) { printf("Value: "); scanf("%d", &x); }
        if (ch == 1) root = insert(root, x);
        else if (ch == 2) root = del(root, x);
        else if (ch == 3) { show(root); printf("\n"); }
    }
    return 0;
}
