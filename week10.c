#include <stdio.h>

#define MAX 50

int tree[MAX];

void initTree() {
    for (int i = 0; i < MAX; i++) {
        tree[i] = -1;
    }
}

void setRoot(int value) {
    tree[0] = value;
}

void setLeft(int parentIndex, int value) {
    int leftIndex = 2 * parentIndex + 1;
    if (leftIndex < MAX) {
        tree[leftIndex] = value;
    }
}

void setRight(int parentIndex, int value) {
    int rightIndex = 2 * parentIndex + 2;
    if (rightIndex < MAX) {
        tree[rightIndex] = value;
    }
}

void printTree() {
    printf("Tree (Array Gosterimi):\n");
    for (int i = 0; i < MAX; i++) {
        if (tree[i] != -1) {
            printf("Index %d -> %d\n", i, tree[i]);
        }
    }
}

int main() {
    initTree();

    setRoot(10);
    setLeft(0, 20);
    setRight(0, 30);

    setLeft(1, 40);
    setRight(1, 50);

    setLeft(2, 60);
    setRight(2, 70);

    printTree();

    return 0;
}
