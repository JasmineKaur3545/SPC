#include <stdio.h>

int main()
{
    int a[100], n, i, j, flag;

    printf("Enter the size of array: ");
    scanf("%d", &n);

 printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Duplicate elements are: ");

    for(i = 0; i < n; i++)
    {
        flag = 0;

        for(j = 0; j < i; j++)
        {
            if(a[i] == a[j])
            {
                flag = 1;
                break;
            }
        }

        if(flag == 0)
        {
            for(j = i + 1; j < n; j++)
            {
                if(a[i] == a[j])
                {
                    printf("%d ", a[i]);
                    break;
                }
            }
        }
    }

    return 0;
}
