#include <stdio.h>
#include <stdlib.h>

/* sort array in ascending order (needed for median and mode) */
void sort_array(int arr[], int n)
{
    int temp;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

double calculate_mean(int arr[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    return (double)sum / n;
}

double calculate_median(int arr[], int n)
{
    sort_array(arr, n);
    if (n % 2 == 0)
    {
        return (double)(arr[n / 2 - 1] + arr[n / 2]) / 2.0;
    }
    else
    {
        return (double)arr[n / 2];
    }
}

void calculate_mode(int arr[], int n)
{
    /* pass 1: find the highest frequency */
    int max_count = 1, current_count = 1;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] == arr[i - 1])
        {
            current_count++;
            if (current_count > max_count)
                max_count = current_count;
        }
        else
        {
            current_count = 1;
        }
    }

    /* pass 2: print every number that hits that frequency */
    printf("Mode: ");
    current_count = 1;
    int first = 1;
    for (int i = 1; i <= n; i++)
    {
        if (i < n && arr[i] == arr[i - 1])
        {
            current_count++;
        }
        else
        {
            if (current_count == max_count)
            {
                if (!first)
                    printf(", ");
                printf("%d", arr[i - 1]);
                first = 0;
            }
            current_count = 1;
        }
    }
    printf("\n");
}

int main()
{
    int numbers[] = {4, 1, 2, 2, 3, 5, 3, 3};
    int n = sizeof(numbers) / sizeof(numbers[0]);

    printf("Numbers: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d", numbers[i]);
        if (i < n - 1)
            printf(", ");
    }
    printf("\n");

    printf("Mean:   %.2f\n", calculate_mean(numbers, n));
    printf("Median: %.2f\n", calculate_median(numbers, n));
    calculate_mode(numbers, n);

    return 0;
}
