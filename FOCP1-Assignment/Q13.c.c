#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (int i = 0; i < n; i++)
    {
        int l = (i == 0 || a[i] >= a[i - 1]);
        int r = (i == n - 1 || a[i] >= a[i + 1]);
        if (l && r)
        {
            printf("%d", a[i]);
            return 0;
        }
    }
}