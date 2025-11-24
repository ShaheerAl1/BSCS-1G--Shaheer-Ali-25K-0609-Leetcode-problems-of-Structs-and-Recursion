#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    if(n == 1) {
        printf("1");
        return 0;
    }

    int a = 1;
    int b = 2;
    int ways = 0;

    for(int i = 3; i <= n; i++) {
        ways = a + b;
        a = b;
        b = ways;
    }

    printf("%d", b);
    return 0;
}
