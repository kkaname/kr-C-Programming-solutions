#include <stdio.h>

int main(void) {
  float fahr;

  printf("Temperature Conversion in Reverse order:\n");
  printf("Fahrenhiet\tCelsius\n");
  printf("-----------------------\n");
  for (fahr = 300; fahr >= 0; fahr -= 20) {
    printf("%6.0f\t\t%6.2f\n", fahr, (5.0 / 9.0) * (fahr - 32.0));
  }

  return 0;
}
