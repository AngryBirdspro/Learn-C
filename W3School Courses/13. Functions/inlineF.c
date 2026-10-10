// Inlines do not work

#include <stdio.h>

int add(int a, int b) {
  return a + b;
}

int main() {
  printf("%d\n", add(5, 3));
  return 0;
}