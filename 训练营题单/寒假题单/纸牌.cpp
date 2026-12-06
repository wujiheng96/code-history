#include <stdio.h>

int main() {
    long long n;
    scanf("%lld", &n);
    // 3轮后总和最小值 = (n + 1) // 2（向上取整）
    printf("%lld\n", (n + 1) / 2);
    return 0;
}