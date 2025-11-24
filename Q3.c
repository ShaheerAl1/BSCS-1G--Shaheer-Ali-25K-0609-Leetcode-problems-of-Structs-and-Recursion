#include <stdio.h>

int main() {
    int age, standard;
    char first_name[51], last_name[51];

    scanf("%d", &age);
    scanf("%s", first_name);
    scanf("%s", last_name);
    scanf("%d", &standard);

    printf("%d %s %s %d", age, first_name, last_name, standard);

    return 0;
}
