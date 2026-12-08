#include <stdio.h>

int main() {
  char ch;
  printf("Code table \n");

  for(ch = 'a'; ch < 'z'; ch++) {
    printf("%c - %3d   ", ch, ch);
    if (ch % 5 == 0) {
      printf("\n");
    }
  }

  return 0;
}