#include <stdio.h>

int main(void) {
  float celsius;
  int lower, upper, step;

  lower = -20;
  upper = 200;
  step = 10;

  printf("Celsius\tFahrenheit\n");
  printf("------------------\n");
  for (celsius = lower; celsius <= upper; celsius += step) {
    printf("%5.0f\t%8.2f\n", celsius, (9.0 / 5.0) *  celsius + 32);
  }

  /*
   * alternative way:
   *
   * celsius = lower;
   * while (celsius <= upper) {
   *   printf("%6.0f\t\t%6.2f\n", celsius, (9.0 / 5.0) * celsius + 32);
   *   celsius += step;
   * }
   */

  return 0;
}
