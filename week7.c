#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node* next;
} Node;

Node* createNode(int value) {
    Node* n = (Node*)malloc(sizeof(Node));
    if (!n) exit(1);
    n->value = value;
    n->next = NULL;
    return n;
}

void recursiveSearch(Node* head, int key) {
    if (!head) {
        printf("%d yok\n", key);
        return;
    }

    if (head->value == key) {
        printf("%d bulundu\n", key);
        return;
    }

    recursiveSearch(head->next, key);
}

int main() {
    Node* head = createNode(5);
    head->next = createNode(15);
    head->next->next = createNode(25);
    head->next->next->next = createNode(35);

    printf("Liste: 5 -> 15 -> 25 -> 35\n");

    recursiveSearch(head, 25);
    recursiveSearch(head, 100);

    Node* tmp;
    while (head) {
        tmp = head;
        head = head->next;
        free(tmp);
    }

    return 0;
}
