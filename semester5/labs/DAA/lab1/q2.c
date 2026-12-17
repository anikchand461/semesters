// merge sort

#include <stdio.h>

void merge(int arr[], int st, int mid, int end) {
  // temp array left and right sizes
  int n1 = mid - st + 1;
  int n2 = end - mid;

  // create temp array
  int left[n1], right[n2];

  // fill the temp arrays
  for (int i = 0; i < n1; i++) {
    left[i] = arr[st + i];
  }
  for (int j = 0; j < n2; j++) {
    right[j] = arr[mid + j + 1];
  }

  // initialize variables for the merge
  int i = 0, j = 0, k = st;

  // merge temp arrays
  while (i < n1 && j < n2) {
    if (left[i] <= right[j]) {
      arr[k] = left[i];
      i++;
    } else {
      arr[k] = right[j];
      j++;
    }
    k++;
  }

  // copy remaining elements
  while (i < n1) {
    arr[k] = left[i];
    i++;
    k++;
  }
  while (j < n2) {
    arr[k] = right[j];
    j++;
    k++;
  }
}

void mergeSort(int arr[], int st, int end) {

  // base case for recursion
  if (st >= end)
    return;

  // calculate mid
  int mid = st + (end - st) / 2;

  // call mergesort recursively
  mergeSort(arr, st, mid); // left half
  mergeSort(arr, mid + 1, end);

  // merge those 2 halves
  merge(arr, st, mid, end);
}

int main() {
  int n;
  printf("enter array length : ");
  scanf("%d", &n);

  int arr[n];

  // enter array elements
  printf("enter array elements : ");
  for (int i = 0; i < n; i++) {
    scanf("%d", &arr[i]);
  }

  // call mergeSort
  mergeSort(arr, 0, n - 1);

  // merged array
  for (int i = 0; i < n; i++) {
    printf("%d ", arr[i]);
  }

  return 0;
}
