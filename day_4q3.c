#include <math.h>
#include <stdio.h>
int main() {
  int n1, n2, number, n, rem, count = 0;
  double result = 0.0;
  printf("Enter two numbers(intervals): ");
  scanf("%d %d", &n1, &n2);
  printf("Armstrong numbers between %d and %d are: ", n1, n2);


  if (n1 < n2) {
    n1 += n2;
    n2 = n1 - n2;
    n1 -= n2;
  }
   
  // iterate number from (low + 1) to (high - 1)
  // In each iteration, check if number is Armstrong
  for (number = n1 + 1; number < n2; ++number) {
    n= number;

    // number of digits calculation
    while (n != 0) {
      n /= 10;
      ++count;
    }

    n = number;

    // result contains sum of nth power of individual digits
    while (n != 0) {
      rem = n % 10;
      result += pow(rem, count);
      n /= 10;
    }

    // check if number is equal to the sum of nth power of individual digits
    if ((int)result == number) {
      printf("%d ", number);
    }

    // resetting the values
    count = 0;
    result = 0;
  }

  return 0;
}