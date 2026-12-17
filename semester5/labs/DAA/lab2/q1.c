// quick sort

#include <stdio.h>

void swap(int *a, int *b) {
  int temp = *a;
  *a = *b;
  *b = temp;
}

int partition(int arr[], int st, int end) {
  // choosing the last element as pivot
  int pivot = arr[end];
  int idx = st - 1;

  for (int j = st; j < end; j++) {
    if (arr[j] <= pivot) {
      idx++;
      swap(&arr[idx], &arr[j]);
    }
  }

  idx++;
  swap(&arr[idx], &arr[end]);
  return idx;
}

void quicksort(int arr[], int st, int end) {
  if (st < end) {
    int pivotidx = partition(arr, st, end);

    // recursive call
    quicksort(arr, st, pivotidx - 1);  // left half
    quicksort(arr, pivotidx + 1, end); // right half
  }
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
  quicksort(arr, 0, n - 1);

  // merged array
  for (int i = 0; i < n; i++) {
    printf("%d ", arr[i]);
  }

  return 0;
}
