#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <stdbool.h>
#include <string.h>

FILE *fptr;
char *path;

int main(int argc, char *argv[])
{
  path = getenv("HOME");
  strcat(path, ".local/share/todo/");
  int opt;
  bool add = false, remove = false;
  
  while((opt = getopt(argc, argv, "ar")) != -1)
  {
    switch (opt) {
      case 'a': add = true; break;
      case 'r': remove = true; break;
      default:
        fprintf(stderr, "usage: todo [-ar] \"example\"");
        return 2;
    }
  }

  if(add & remove)
  {
    fprintf(stderr, "cannot add and remove task at the same time");
    return 2;
  }

  if(add)
  {
    path = strcat(path, "list.todo");
    fptr = fopen(path, "a");
    fprintf(fptr, argv[2]); //won't work if not the 3rd arg, will fix at some point
    fclose(fptr);
  }
}
