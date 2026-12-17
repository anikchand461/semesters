// binary search

#include <stdio.h>

int binarySearch(int arr[], int n, int key) {
  int s = 0, e = n - 1;
  while (s <= e) {
    int mid = s + (e - s) / 2;
    if (arr[mid] == key) {
      return mid;
    } else if (arr[mid] < key) {
      s = mid + 1;
    } else {
      e = mid - 1;
    }
  }
  return -1;
}

int main() {
  int n;
  printf("enter number of elements : ");
  scanf("%d", &n);

  int arr[n];
  int key;
  printf("enter key : ");
  scanf("%d", &key);

  // build the array
  printf("enter th elements of the array : ");
  for (int i = 0; i < n; i++) {
    scanf("%d", &arr[i]);
  }

  // call the fn
  printf("%d", binarySearch(arr, n, key));

  return 0;
}
