#include <stdio.h>

int main(void) {
  int c, nBlanks, nTabs, nNewlines;
  nBlanks = nTabs = nNewlines = 0;

  while ((c = getchar()) != EOF) {
    if (c == ' ') nBlanks++;
    else if (c == '\t') nTabs++;
    else if(c == '\n') nNewlines++;
  }
  printf("Number of blanks = %d\n", nBlanks);
  printf("Number of tabs = %d\n", nTabs);
  printf("Number of nNewlines = %d\n", nNewlines);

  return 0;
}
