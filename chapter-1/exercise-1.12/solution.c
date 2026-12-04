#include <stdio.h>

#define IN 1
#define OUT 0

int main(void) {
  int c, state, nWords;
  nWords = 0;
  state = OUT;

  while ((c = getchar()) != EOF) {
    if (c == ' ' || c == '\n' || c == '\t') {
      if (state == IN) {
        putchar('\n');
      }
      state = OUT;
      continue;
    }
    else {
      state = IN;
      putchar(c);
    }
  }
  if (state == IN) { // handles the final word if input
    putchar('\n');   // ends without trailing whitespace.
  }

  return 0;
}
