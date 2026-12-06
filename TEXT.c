#include <stdio.h>

struct node{
    int a , b;
};

int main() {
    struct node a;
    scanf("%d%d", &a.a, &a.b);

    printf("%d %d\n", a.a, a.b);
    return 0;
}