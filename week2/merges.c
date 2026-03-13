#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void merge(int a[], int low, int mid, int high)
{
    int i = low, j = mid + 1, k = low;
    int b[100000];

    while(i <= mid && j <= high)
    {
        if(a[i] <= a[j])
        {
            b[k++] = a[i++];
        }
        else
        {
            b[k++] = a[j++];
        }
    }

    while(i <= mid)
    {
        b[k++] = a[i++];
    }

    while(j <= high)
    {
        b[k++] = a[j++];
    }

    for(i = low; i <= high; i++)
    {
        a[i] = b[i];
    }
}

void mergesort(int a[], int low, int high)
{
    if(low < high)
    {
        int mid = (low + high) / 2;

        mergesort(a, low, mid);
        mergesort(a, mid + 1, high);

        merge(a, low, mid, high);
    }
}

int main()
{
    int n, i, a[100000];
    clock_t start, end;

    printf("Enter the number of elements:\n");
    scanf("%d", &n);

    srand(time(NULL));

    for(i = 0; i < n; i++)
    {
        a[i] = rand() % 1000;
    }

    start = clock();

    mergesort(a, 0, n - 1);

    end = clock();

    printf("The sorted array is:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    printf("\nTime taken = %lf seconds", time_taken);

    return 0;
}
