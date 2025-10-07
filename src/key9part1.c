#include <stdio.h>

void input(int *buffer, int *length);
void output(int *buffer, int length);
int sum_numbers(int *buffer, int length);
int find_numbers(int *buffer, int length, int number, int *numbers);

int main() {
  int length;
  int buffer[10];
  int numbers[10];

  input(buffer, &length);

  int sum = sum_numbers(buffer, length);
  if (sum == 0) {
    printf("n/a\n");
    return 0;
  }

  int count = find_numbers(buffer, length, sum, numbers);

  printf("%d\n", sum);
  output(numbers, count);

  return 0;
}

void input(int *buffer, int *length) {
  if (scanf("%d", length) != 1 || *length <= 0 || *length > 10) {
    printf("n/a\n");
    return;
  }

  for (int i = 0; i < *length; i++) {
    if (scanf("%d", &buffer[i]) != 1) {
      printf("n/a\n");
      return;
    }
  }
}

void output(int *buffer, int length) {
  for (int i = 0; i < length; i++) {
    printf("%d", buffer[i]);
    if (i < length - 1) {
      printf(" ");
    }
  }
  printf("\n");
}

int sum_numbers(int *buffer, int length) {
  int sum = 0;

  for (int i = 0; i < length; i++) {
    if (buffer[i] % 2 == 0 && buffer[i] != 0) {
      sum += buffer[i];
    }
  }

  return sum;
}

int find_numbers(int *buffer, int length, int number, int *numbers) {
  int count = 0;

  for (int i = 0; i < length; i++) {
    if (buffer[i] != 0 && number % buffer[i] == 0) {
      numbers[count] = buffer[i];
      count++;
    }
  }

  return count;
}