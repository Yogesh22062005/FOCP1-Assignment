#include <stdio.h>
#include <math.h>
int main()
{
    int c;
    scanf("%d", &c);
    if (c == 1)
    {
        int n, i = 0, b[32];
        scanf("%d", &n);
        while (n > 0)
        {
            b[i++] = n % 2;
            n /= 2;
        }
        for (int j = i - 1; j >= 0; j--)
            printf("%d", b[j]);
    }
    else
    {
        int n, sum = 0, i = 0;
        scanf("%d", &n);
        while (n > 0)
        {
            sum += (n % 10) * pow(2, i++);
            n /= 10;
        }
        printf("%d", sum);
    }
}