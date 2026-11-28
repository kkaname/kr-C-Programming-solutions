# Exercise 1.02

**Question:** Experiment to find out what happens when printf's argument string contains \c, where c is some character not listed above(character not in escapse sequence).

### Expected Output:
```
solution.c: In function ‘main’:
solution.c:4:26: warning: unknown escape sequence: ‘\c’
    4 |   printf("hello, world\c");
      |                          ^
```
