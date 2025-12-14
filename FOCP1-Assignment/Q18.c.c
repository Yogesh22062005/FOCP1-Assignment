#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int a[n], v[n], k = 0;
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        v[i] = 0;
    }
    for (int i = 0; i < n; i++)
    {
        if (v[i])
            continue;
        int f = 0;
        for (int j = i + 1; j < n; j++)
            if (a[i] == a[j])
            {
                v[j] = 1;
                f = 1;
            }
        if (f)
        {
            v[i] = 1;
            printf("%d ", a[i]);
            k++;
        }
    }
    if (k == 0)
        printf("-1");
}