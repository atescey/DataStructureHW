#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int value;
    struct Node* next;
} Node;

Node* createNode(int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->value = value;
    newNode->next = NULL;
    return newNode;
}

void printList(Node* head) {
    Node* current = head;
    while (current != NULL) {
        printf("%d ", current->value);
        current = current->next;
    }
    printf("\n----------------\n");
}

void insertAtBeginning(Node** head, int value) {
    Node* newNode = createNode(value);
    newNode->next = *head;
    *head = newNode;
}

void insertAtEnd(Node** head, int value) {
    if (*head == NULL) {
        *head = createNode(value);
        return;
    }

    Node* current = *head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = createNode(value);
}

void insertAfterValue(Node* head, int target, int value) {
    Node* current = head;

    while (current != NULL && current->value != target) {
        current = current->next;
    }

    if (current == NULL) {
        printf("Aranan deger bulunamadi: %d\n", target);
        return;
    }

    Node* newNode = createNode(value);
    newNode->next = current->next;
    current->next = newNode;
}

void deleteValue(Node** head, int value) {
    if (*head == NULL) {
        printf("Liste bos.\n");
        return;
    }

    Node* current = *head;
    Node* previous = NULL;

    if (current->value == value) {
        *head = current->next;
        free(current);
        return;
    }

    while (current != NULL && current->value != value) {
        previous = current;
        current = current->next;
    }

    if (current == NULL) {
        printf("Silinecek deger bulunamadi: %d\n", value);
        return;
    }

    previous->next = current->next;
    free(current);
}

int main() {
    Node* head = createNode(10);

    insertAtBeginning(&head, 20);
    insertAtBeginning(&head, 30);
    insertAtBeginning(&head, 40);
    insertAtEnd(&head, 50);

    printf("Baslangic listesi:\n");
    printList(head);

    insertAtBeginning(&head, 60);
    insertAtEnd(&head, 70);
    insertAfterValue(head, 20, 99);

    printf("Ekleme islemlerinden sonra:\n");
    printList(head);

    deleteValue(&head, 40);
    deleteValue(&head, 99);
    deleteValue(&head, 70);

    printf("Silme islemlerinden sonra:\n");
    printList(head);

    return 0;
}
