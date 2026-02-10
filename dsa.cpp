#include <stdio.h>

// Function for iterative binary search
int binarySearchIterative(int arr[], int n, int key) {
    int low = 0, high = n - 1;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == key)
            return mid;  // Element found, return index
        else if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return -1;  // Element not found
}

// Function for recursive binary search
int binarySearchRecursive(int arr[], int low, int high, int key) {
    if (low > high)
        return -1;  // Not found

    int mid = (low + high) / 2;

    if (arr[mid] == key)
        return mid;
    else if (arr[mid] < key)
        return binarySearchRecursive(arr, mid + 1, high, key);
    else
        return binarySearchRecursive(arr, low, mid - 1, key);
}

int main() {
    int arr[100], n, key, result;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements in sorted order:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);

    // Using iterative binary search
    result = binarySearchIterative(arr, n, key);

    if (result != -1)
        printf("Element found at index (0-based): %d\n", result);
    else
        printf("Element not found using iterative search.\n");

    // Using recursive binary search
    result = binarySearchRecursive(arr, 0, n - 1, key);

    if (result != -1)
        printf("Element found at index (0-based) using recursion: %d\n", result);
    else
        printf("Element not found using recursive search.\n");

    return 0;
}

