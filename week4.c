#include <stdio.h>

long long moveCount = 0;

void towerOfHanoi(int n, int source, int target, int auxiliary) {
    if (n == 0) {
        return;
    }

    towerOfHanoi(n - 1, source, auxiliary, target);

    printf("Disk %d: %d -> %d\n", n, source, target);
    moveCount++;

    towerOfHanoi(n - 1, auxiliary, target, source);
}

int main() {
    int n = 3;

    towerOfHanoi(n, 1, 3, 2);

    printf("\nToplam hamle sayisi: %lld\n", moveCount);

    return 0;
}
