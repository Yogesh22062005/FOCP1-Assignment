#include <stdio.h>
int main()
{
    int n, c = 0;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (int i = 0; i < n; i++)
    {
        int p = 1;
        if (a[i] <= 1)
            p = 0;
        else
            for (int j = 2; j * j <= a[i]; j++)
                if (a[i] % j == 0)
                {
                    p = 0;
                    break;
                }
        if (p)
            c++;
    }
    printf("%d", c);
}