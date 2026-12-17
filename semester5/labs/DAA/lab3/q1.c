// 0/1 knapsack

#include <stdio.h>
#include <string.h>

// global matrix initialization
int t[100][1002];

int max(int a, int b) { return (a > b) ? a : b; }

int knapsack(int wt[], int val[], int W, int n) {
  // base case
  if (n == 0 || W == 0) {
    return 0;
  }

  // return already captured values from the table
  if (t[n][W] != -1) {
    return t[n][W];
  }

  // choice diagram
  if (wt[n - 1] <= W) {
    return t[n][W] = max(val[n - 1] + knapsack(wt, val, W - wt[n - 1], n - 1),
                         knapsack(wt, val, W, n - 1));
  } else {
    return t[n][W] = knapsack(wt, val, W, n - 1);
  }
}

int main() {
  int n, W;
  printf("enter no. of items: ");
  scanf("%d", &n);

  printf("enter capacity : ");
  scanf("%d", &W);

  printf("enter elements values : ");
  int val[n];
  for (int i = 0; i < n; i++) {
    scanf("%d", &val[i]);
  }

  printf("enter elements weights : ");
  int wt[n];
  for (int i = 0; i < n; i++) {
    scanf("%d", &wt[i]);
  }

  // fill the whole matrix with -1 before starting recursion
  memset(t, -1, sizeof(t));

  // call knapsack
  int maxProfit = knapsack(wt, val, W, n);
  printf("maximum profit : %d\n", maxProfit);

  return 0;
}
