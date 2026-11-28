#include <stdio.h>

int main(void) {
  float fahr;
  int lower, upper, step;

  lower = 0;
  upper = 300;
  step = 20;

  printf("Fahrenhiet\tCelsius\n");
  printf("-----------------------\n");
  for (fahr = lower; fahr <= upper; fahr += step) {
    printf("%6.0f\t\t%6.2f\n", fahr, (5.0 / 9.0) * (fahr - 32.0));
  }

  /*
   * alternative way:
   *
   * fahr = lower;
   * while (fahr <= upper) {
   *   printf("%6.0f\t\t%6.2f\n", fahr, (5.0 / 9.0) * (fahr - 32.0));
   *   fahr += step;
   * }
   */

  return 0;
}
