#include <stdio.h>
#include <ctype.h>

#define SIZE 80

int stk[SIZE];
int sp = -1;

void push(int x) {
    stk[++sp] = x;
}

int pop() {
    return stk[sp--];
}

int calcPostfix(char expr[]) {
    for (int i = 0; expr[i] != '\0'; i++) {
        char ch = expr[i];

        if (isdigit(ch)) {
            push(ch - '0');
        } else {
            int b = pop();
            int a = pop();

            if (ch == '+') push(a + b);
            else if (ch == '-') push(a - b);
            else if (ch == '*') push(a * b);
            else if (ch == '/') push(a / b);
        }
    }
    return pop();
}

int main() {
    char expr[SIZE];

    printf("Postfix gir: ");
    scanf("%s", expr);

    printf("Sonuc: %d\n", calcPostfix(expr));

    return 0;
}
