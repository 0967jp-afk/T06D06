#include <stdio.h>

#define LEN 100

void read_number(int *arr, int *len) {
  char c;
  *len = 0;
  int leading_zero = 1;

  while ((c = getchar()) != '\n' && c != EOF && *len < LEN) {
    if (c >= '0' && c <= '9') {
      if (c != '0' || !leading_zero) {
        arr[(*len)++] = c - '0';
        leading_zero = 0;
      }
    }
  }

  if (*len == 0) {
    arr[(*len)++] = 0;
  }
}

int compare(int *a, int len_a, int *b, int len_b) {
  if (len_a != len_b) {
    return len_a - len_b;
  }

  for (int i = 0; i < len_a; i++) {
    if (a[i] != b[i]) {
      return a[i] - b[i];
    }
  }
  return 0;
}

void sum(int *a, int len_a, int *b, int len_b, int *res, int *res_len) {
  int carry = 0;
  int i = len_a - 1;
  int j = len_b - 1;
  *res_len = 0;

  while (i >= 0 || j >= 0 || carry) {
    int digit_a = i >= 0 ? a[i--] : 0;
    int digit_b = j >= 0 ? b[j--] : 0;
    int total = digit_a + digit_b + carry;

    res[(*res_len)++] = total % 10;
    carry = total / 10;
  }

  for (int i = 0; i < *res_len / 2; i++) {
    int temp = res[i];
    res[i] = res[*res_len - 1 - i];
    res[*res_len - 1 - i] = temp;
  }
}

void sub(int *a, int len_a, int *b, int len_b, int *res, int *res_len) {
  int borrow = 0;
  int i = len_a - 1;
  int j = len_b - 1;
  *res_len = 0;

  while (i >= 0) {
    int digit_a = a[i--];
    int digit_b = j >= 0 ? b[j--] : 0;
    int diff = digit_a - digit_b - borrow;

    if (diff < 0) {
      diff += 10;
      borrow = 1;
    } else {
      borrow = 0;
    }

    res[(*res_len)++] = diff;
  }

  while (*res_len > 1 && res[*res_len - 1] == 0) {
    (*res_len)--;
  }

  for (int i = 0; i < *res_len / 2; i++) {
    int temp = res[i];
    res[i] = res[*res_len - 1 - i];
    res[*res_len - 1 - i] = temp;
  }
}

void print_number(int *arr, int len) {
  for (int i = 0; i < len; i++) {
    printf("%d", arr[i]);
  }
  printf("\n");
}

int main() {
  int num1[LEN], num2[LEN], res[LEN + 1];
  int len1, len2, res_len;

  read_number(num1, &len1);
  read_number(num2, &len2);

  sum(num1, len1, num2, len2, res, &res_len);
  print_number(res, res_len);

  if (compare(num1, len1, num2, len2) < 0) {
    printf("n/a\n");
  } else {
    sub(num1, len1, num2, len2, res, &res_len);
    print_number(res, res_len);
  }

  return 0;
}