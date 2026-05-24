#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
int multiply(int* arr, int* len, int p) {
    int carry = 0;
    for (int i = 0; i < *len; i++) {
        carry += arr[i] * p;
        arr[i] = carry % 10;
        carry /= 10;
    }
    while (carry != 0) {
        if (*len >= 20) return 1;  
        arr[*len] = carry % 10;
        carry /= 10;
        (*len)++;
    }
    return 0;
}

int bigNumberCompare(int a[], int b[], int lenA, int lenB) {
    if (lenA > lenB) return 1;
    if (lenA < lenB) return -1;
    for (int i = lenA - 1; i >= 0; i--) {  
        if (a[i] > b[i]) return 1;
        if (a[i] < b[i]) return -1;
    }
    return 0;
}

int computePower(int arr[], int p, int k) {
    memset(arr, 0, 20 * sizeof(int));
    int len = 1;
    arr[0] = 1;  
    for (int i = 0; i < k; i++) {
        if (multiply(arr, &len, p)) return -1;
    }
    return len;
}

int findP(int nArr[], int lenN, int k) {
    int left = 2, right = 1e9;  
    int pPowerArr[20];
    while (left <= right) {
        int mid = left + (right - left) / 2;  
        int lenP = computePower(pPowerArr, mid, k);
        if (lenP == -1) { 
            right = mid - 1;
            continue;
        }
        int cmp = bigNumberCompare(nArr, pPowerArr, lenN, lenP);
        if (cmp == 0) {
            return mid;  
        } else if (cmp > 0) {
            left = mid + 1;  
        } else {
            right = mid - 1;  
        }
    }
    return -1;  
}

// 数组逆序
void reverseArray(int arr[], int len) {
    for (int i = 0; i < len / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[len - 1 - i];
        arr[len - 1 - i] = temp;
    }
}
int bigNumberAddOne(int nArr[], int lenN, int sumArr[]) {
    memset(sumArr, 0, 20 * sizeof(int));
    int carry = 1; 
    for (int i = 0; i < lenN; i++) {
        sumArr[i] = nArr[i] + carry;
        carry = sumArr[i] / 10;
        sumArr[i] %= 10;
    }
    int lenSum = lenN;
    if (carry) {  
        sumArr[lenSum++] = carry;
    }
    return lenSum;
}

int compareSum(int a[], int lenA, int b[], int lenB) {
    if (lenA > lenB) return 1;
    if (lenA < lenB) return 0;
    for (int i = lenA - 1; i >= 0; i--) {
        if (a[i] > b[i]) return 1;
        if (a[i] < b[i]) return 0;
    }
    return 0; 
}
void printBigNumber(int arr[], int len) {
    for (int i = len - 1; i >= 0; i--) {
        printf("%d", arr[i]);
    }
    printf("\n");
}

int main() {
    int nArr[20] = {0}; 
    int lenN = 0, c;

    while ((c = getchar()) != '\n' && lenN < 20) {
        nArr[lenN++] = c - '0';
    }
    reverseArray(nArr, lenN);  
    int maxSumArr[20];
    int lenMaxSum = bigNumberAddOne(nArr, lenN, maxSumArr);
    for (int k = 2; k <= 60; k++) {
        int p = findP(nArr, lenN, k);
        if (p == -1) continue;  

        int currentSumArr[20] = {0};
        int temp = p + k;
        int lenCurrent = 0;
        if (temp == 0) {  
            currentSumArr[lenCurrent++] = 0;
        } else {
            while (temp) {  
                currentSumArr[lenCurrent++] = temp % 10;
                temp /= 10;
            }
        }

       
        if (compareSum(currentSumArr, lenCurrent, maxSumArr, lenMaxSum)) {
            memcpy(maxSumArr, currentSumArr, 20 * sizeof(int));
            lenMaxSum = lenCurrent;
        }
    }
    printBigNumber(maxSumArr, lenMaxSum);
    return 0;
}