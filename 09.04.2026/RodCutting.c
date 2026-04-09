#include <stdio.h>
#include <limits.h>

#define MAX 500

int max(int a, int b) {
    return (a > b) ? a : b;
}

int rodCutting(int price[], int n) {
    int memo[MAX];
    memo[0] = 0;

    for (int i = 1; i <= n; i++) {

        memo[i] = INT_MIN;

        for (int j = 0; j < i; j++) {
            memo[i] = max(memo[i], price[j] + memo[i - j - 1]);
        }
    }
    return memo[n];
}

int main() {
    int price[] = {1, 5, 8, 9, 10, 17, 17, 20};
    int n = sizeof(price) / sizeof(price[0]);
    printf("Maximum Obtainable Value is %d\n", rodCutting(price, n));
    return 0;
}