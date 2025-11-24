#include <stdio.h>

int tribonacci(int n) {
    if (n == 0) return 0;
    if (n == 1 || n == 2) return 1;

    int a = 0, b = 1, c = 1;
    int next;

    for (int i = 3; i <= n; i++) {
        next = a + b + c;
        a = b;
        b = c;
        c = next;
    }

    return c;
}

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    int ans = tribonacci(n);
    printf("T%d = %d\n", n, ans);

    return 0;
}
