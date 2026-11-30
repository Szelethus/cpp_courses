#include <stdio.h>

int main() {
  int k;

  const int *ptr = &k;

  *ptr = 6;
} 
