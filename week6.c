#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

Node* createNode(int data) {
    Node* n = (Node*)malloc(sizeof(Node));
    n->data = data;
    n->next = NULL;
    return n;
}

void printList(Node* head) {
    if (!head) {
        printf("Bos\n");
        return;
    }

    while (head) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

void addFront(Node** head, int data) {
    Node* n = createNode(data);
    n->next = *head;
    *head = n;
}

void addEnd(Node** head, int data) {
    Node* n = createNode(data);

    if (!*head) {
        *head = n;
        return;
    }

    Node* temp = *head;
    while (temp->next)
        temp = temp->next;

    temp->next = n;
}

void addAtIndex(Node** head, int index, int data) {
    if (index <= 0 || !*head) {
        addFront(head, data);
        return;
    }

    Node* temp = *head;
    for (int i = 0; temp && i < index - 1; i++)
        temp = temp->next;

    if (!temp) return;

    Node* n = createNode(data);
    n->next = temp->next;
    temp->next = n;
}

void deleteNode(Node** head, int data) {
    if (!*head) return;

    Node* temp = *head;
    Node* prev = NULL;

    if (temp->data == data) {
        *head = temp->next;
        free(temp);
        return;
    }

    while (temp && temp->data != data) {
        prev = temp;
        temp = temp->next;
    }

    if (!temp) return;

    prev->next = temp->next;
    free(temp);
}

int main() {
    Node* head = NULL;
    int secim, val, idx;

    while (1) {
        printf("\n1:Basa  2:Sona  3:Index  4:Sil  5:Yaz  6:Cikis\n");
        scanf("%d", &secim);

        switch (secim) {
            case 1:
                scanf("%d", &val);
                addFront(&head, val);
                break;

            case 2:
                scanf("%d", &val);
                addEnd(&head, val);
                break;

            case 3:
                scanf("%d %d", &idx, &val);
                addAtIndex(&head, idx, val);
                break;

            case 4:
                scanf("%d", &val);
                deleteNode(&head, val);
                break;

            case 5:
                printList(head);
                break;

            case 6:
                return 0;
        }
    }
}
