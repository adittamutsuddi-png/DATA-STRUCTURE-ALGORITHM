#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node* next; } *head = NULL;

void insert() {
    struct Node *t = malloc(sizeof(struct Node)), *p = head;
    printf("Value: "); scanf("%d", &t->data);
    t->next = NULL;
    if (!head) { head = t; return; }
    while (p->next) p = p->next;
    p->next = t;
}

void del() {
    if (!head) { printf("Empty\n"); return; }
    struct Node* t = head;
    printf("Deleted: %d\n", t->data);
    head = head->next;
    free(t);
}

void show() {
    if (!head) { printf("Empty\n"); return; }
    for (struct Node* p = head; p; p = p->next) printf("%d ", p->data);
    printf("\n");
}

int main() {
    int ch;
    while (1) {
        printf("\n1.Insert 2.Delete 3.Show 4.Exit: ");
        scanf("%d", &ch);
        if (ch == 1) insert();
        else if (ch == 2) del();
        else if (ch == 3) show();
        else if (ch == 4) break;
    }
    return 0;
}
