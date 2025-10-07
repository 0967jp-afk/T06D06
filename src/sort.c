#include <stdio.h>

#define ARRAY_SIZE 10

int read_array(int *arr) {
  for (int i = 0; i < ARRAY_SIZE; i++) {
    if (scanf("%d", &arr[i]) != 1) {
      return 0;
    }
  }
  return 1;
}

void sort_array(int *arr) {

  for (int i = 0; i < ARRAY_SIZE - 1; i++) {
    for (int j = 0; j < ARRAY_SIZE - i - 1; j++) {
      if (arr[j] > arr[j + 1]) {

        int temp = arr[j];
        arr[j] = arr[j + 1];
        arr[j + 1] = temp;
      }
    }
  }
}

void print_array(int *arr) {
  for (int i = 0; i < ARRAY_SIZE; i++) {
    printf("%d", arr[i]);
    if (i < ARRAY_SIZE - 1) {
      printf(" ");
    }
  }
  printf("\n");
}

int main() {
  int arr[ARRAY_SIZE];

  if (!read_array(arr)) {
    printf("n/a\n");
    return 0;
  }

  sort_array(arr);
  print_array(arr);

  return 0;
}