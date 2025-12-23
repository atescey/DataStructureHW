#include <stdio.h>
#include <stdlib.h>


  // Question 1

int fun(int n) {
    int count = 0;

    for (int i = n; i > 0; i /= 2) {
        for (int j = 0; j < i; j++) {
            count++;
        }
    }
    return count;
}

/* Time Complexity: O(n) */


// Question 2

void question2(int N, int M) {
    int a = 0, b = 0;

    for (int i = 0; i < N; i++) {
        a = a + rand();
    }

    for (int j = 0; j < M; j++) {
        b = b + rand();
    }
}

/* Time Complexity: O(N + M) */


// Question 3

void question3(int n) {
    for (int i = n; i > 0; i /= 2) {
        for (int j = 1; j < n; j *= 2) {
            for (int k = 0; k < n; k += 2) {
                // some constant time operation
            }
        }
    }
}

/* Time Complexity: O(n log² n) */


// Question 4

void question4(int n, int k) {
    for (int i = 1; i < n; i *= k) {
        // sabit zamanlı işlem
    }
}


/* Sonsuz döngü */


// Question 5

void question5(int n) {
    int k = 0;

    for (int i = n / 2; i <= n; i++) {
        for (int j = 2; j <= n; j *= 2) {
            k = k + n / 2;
        }
    }
}

/* Time Complexity: O(n log n) */


// Question 6

void question6(int N) {
    int a = 0;
    int i = N;

    while (i > 0) {
        a += i;
        i /= 2;
    }
}

/* Time Complexity: O(log N) */


// Question 7

void question7(int n) {
    int value = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            value++;
        }
    }
}

/* Time Complexity: O(n²) */


int main() {

    fun(10);
    question2(10, 5);
    question3(8);
   // question4(10, 2);
    question5(10);
    question6(16);
    question7(10);

    return 0;
}
