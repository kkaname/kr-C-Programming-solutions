#include <stdio.h>

int main(void) {
  int c;

  while ((c = getchar()) != EOF) {
    switch (c) {
      case '\t':
        putchar('\\');
        putchar('t');
        break;
      case '\b':
        putchar('\\');
        putchar('b');
        break;
        case '\\':
          putchar('\\');
          putchar('\\');
          break;
        default:
          putchar(c);
          break;
    }
  }
  /*
   * Reason for using switch instead of if ladder as it has better readability and cleaner
   */

  return 0;
}
