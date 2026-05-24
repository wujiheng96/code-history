#include <stdio.h>
#include <string.h> 
int countChar(char *str, char target) {
    int count = 0;
    int len=strlen(str);
    for (int i = 0; i < len; i++) {
        if (str[i] == target) {
            count++;
        }
    }
    return count;
}

int main() {
    char arr[101];
    char target;
    fgets(arr, 101, stdin);  
    arr[strcspn(arr, "\n")] = '\0';
    scanf("%c", &target); 
    int result = countChar(arr, target);
    printf("%d\n", result);
    return 0;
}