#include <stdio.h>

int main() {
    int arr[] = {5, 2, 9, 1, 7};
    int n = 5;
    int smallest = arr[0], secondSmallest = arr[0];
    int largest  = arr[0], secondLargest  = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < smallest) { secondSmallest = smallest; smallest = arr[i]; }
        else if (arr[i] < secondSmallest && arr[i] != smallest) secondSmallest = arr[i];

        if (arr[i] > largest) { secondLargest = largest; largest = arr[i]; }
        else if (arr[i] > secondLargest && arr[i] != largest) secondLargest = arr[i];
    }
    printf("Second Smallest = %d\n", secondSmallest);
    printf("Second Largest = %d\n",  secondLargest);
    return 0;
}
