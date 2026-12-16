#include <stdio.h>

int validateSortedArray(int arr[], int size)
{
    for(int i=0; i<size-1; i++)
    {
        if(arr[i] > arr[i+1])
            return 0;
    }

    return 1;
}

int binarySearch(int arr[], int size, int target)
{
    int low = 0;
    int high = size-1;

    while(low <= high)
    {
        int mid = (low + high)/2;

        if(arr[mid] == target)
            return mid;

        else if(arr[mid] < target)
            low = mid+1;

        else
            high = mid-1;
    }

    return -1;
}

int main()
{
    int n, target;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if(n <= 0)
    {
        printf("Invalid Array Size.\n");
        return 0;
    }

    int arr[n];

    printf("Enter the sorted elements:\n");

    for(int i=0; i<n; i++)
        scanf("%d", &arr[i]);

    if(!validateSortedArray(arr, n))
    {
        printf("The entered array is not sorted.\n");
        return 0;
    }

    printf("Enter the element to be searched: ");
    scanf("%d", &target);

    int result = binarySearch(arr, n, target);

    if(result != -1)
        printf("Target value %d found at index %d\n", target, result);
    else
        printf("Target value %d not found in the array.\n", target);

    return 0;
}