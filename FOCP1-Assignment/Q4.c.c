#include <stdio.h>
int main()
{
    int a, b, temp;
    scanf("%d%d", &a, &b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("%d %d\n", a, b);
    a ^= b;
    b ^= a;
    a ^= b;
    printf("%d %d\n", a, b);
    int *p = &a, *q = &b;
    temp = *p;
    *p = *q;
    *q = temp;
    printf("%d %d\n", a, b);
    temp = a;
    a = b;
    b = temp;
    printf("%d %d\n", a, b);
    return 0;
}
