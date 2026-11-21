/*本题要求统计给定整数M和N区间内素数的个数并对它们求和。

输入格式:
输入在一行中给出两个正整数M和N（1≤M≤N≤500）。

输出格式:
在一行中顺序输出M和N区间内素数的个数以及它们的和，数字间以空格分隔。

输入样例:*/

#include <stdio.h>

int is_prime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int m, n, sum = 0, count = 0;
    scanf("%d %d", &m, &n);
    
    for (int i = m; i <= n; i++) {
        if (is_prime(i)) {
            sum += i;
            count++;
        }
    }
    
    printf("%d %d\n", count, sum);
    return 0;
}