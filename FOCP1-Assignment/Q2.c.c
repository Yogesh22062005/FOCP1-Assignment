#include <stdio.h>
int main() {
    int a, b, hcf, i;
    scanf("%d%d", &a, &b);
    hcf = 1;
    for (i = 1; i <= (a < b ? a : b); i++)
        if (a % i == 0 && b % i == 0) hcf = i;
    printf("%d", hcf);
    return 0;
}
