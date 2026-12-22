#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char *argv[])
{
  int opt;
  int lines = 0, words = 0, bytes = 0;

  while((opt = getopt(argc, argv, "lwc")) != -1){
    switch (opt) {
      case 'l': lines = 1; break;
      case 'w': words = 1; break;
      case 'c': bytes = 1; break;
      default:
        fprintf(stderr, "usage: %s [-lwc] [file ...]\n", argv[0]);
        return 2;
    }
  }

  printf("l=%d w=%d, c=%d, operands start at %d\n", lines, words, bytes, optind);
  for (int i = optind; i < argc; i++)
    printf("operand: %s\n", argv[i]);
  return 0;
}
