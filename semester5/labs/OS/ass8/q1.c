// FCFS

#include <stdio.h>

int main() {
  int n, bt[20], wt[20], tat[20];
  float avgwt = 0, avgtat = 0;
  printf("no. of processes : ");
  scanf("%d", &n);

  for (int i = 0; i < n; i++) {
    printf("enter burst time p%d\n", i + 1);
    scanf("%d", &bt[i]);
  }

  wt[0] = 0;
  for (int i = 1; i < n; i++) {
    wt[i] = wt[i + 1] + bt[i - 1];
  }
  printf("\n");
}
