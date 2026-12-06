#include <stdio.h>
#include <math.h>
#include <string.h>
#define LEN 500

void mul1(int res[], int a[]) {
    int tmp[LEN] = {0};
    for (int i = 0; i < LEN; i++) {
        if (res[i] == 0) continue;
        for (int j = 0; j < LEN - i; j++) { 
            tmp[i + j] += res[i] * a[j];
        }
    }
    int carry = 0;
    for (int i = 0; i < LEN; i++) {
        tmp[i] += carry;
        res[i] = tmp[i] % 10;
        carry = tmp[i] / 10;
    }
}

void mul2(int a[]) {
    int tmp[LEN] = {0};
    for (int i = 0; i < LEN; i++) {
        if (a[i] == 0) continue;
        for (int j = 0; j < LEN - i; j++) {
            tmp[i + j] += a[i] * a[j];
        }
    }
    int carry = 0;
    for (int i = 0; i < LEN; i++) {
        tmp[i] += carry;
        a[i] = tmp[i] % 10;
        carry = tmp[i] / 10;
    }
}

void qpow(int res[], int a[], int p) {
    memset(res, 0, sizeof(int)*LEN);
    memset(a, 0, sizeof(int)*LEN);
    res[0] = 1;
    a[0] = 2;
    while (p > 0) {
        if (p & 1) {
            mul1(res, a);
        }
        mul2(a);
        p >>= 1;
    }
}

int main() {
    int P;
    scanf("%d", &P);

    int digit = floor(P * log10(2)) + 1;
    printf("%d\n", digit);

    int res[LEN], a[LEN];
    qpow(res, a, P);

    res[0] -= 1;

    int cnt = 0;
    for (int i = LEN - 1; i >= 0; i--) {
        printf("%d", res[i]);
        cnt++;
        if (cnt % 50 == 0) {
            putchar('\n');
        }
    }
    return 0;
}