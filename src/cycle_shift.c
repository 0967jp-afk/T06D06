#include <stdio.h>

void left_shift(int *array, int n, int k) {
  if (k == 0)
    return;
  int temp[k];
  for (int i = 0; i < k; i++) {
    temp[i] = array[i];
  }
  for (int i = 0; i < n - k; i++) {
    array[i] = array[i + k];
  }
  for (int i = 0; i < k; i++) {
    array[n - k + i] = temp[i];
  }
}

int main() {
  int n;
  if (scanf("%d", &n) != 1 || n < 1 || n > 10) {
    printf("n/a");
    return 0;
  }

  int array[n];
  for (int i = 0; i < n; i++) {
    if (scanf("%d", &array[i]) != 1) {
      printf("n/a");
      return 0;
    }
  }

  int c;
  if (scanf("%d", &c) != 1) {
    printf("n/a");
    return 0;
  }

  int k = c % n;
  if (k < 0)
    k += n;
  left_shift(array, n, k);

  for (int i = 0; i < n; i++) {
    printf("%d", array[i]);
    if (i < n - 1)
      printf(" ");
  }

  return 0;
}