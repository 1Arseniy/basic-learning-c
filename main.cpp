#include <stdio.h>

int main() {
  int x, y;
  int *p, *q, *r;

  x = 25;
  y = 36;
  p = &x;
  q = &y;
  
  r = p;

//   printf("++++ = %d", r);

  *r = *q;

//   printf("\n++++ = %d", *r);

//   printf("\n++++ = %d", x);


// int a = 5, b = 7;
// int *g = &a;
// g = &b;
// *g = 100;
// printf("%d %d\n", a, b);

  return 0;
}