#include <stdio.h>
#include <stdlib.h>

void generate_password(char *memory, int length)
{
}

int main(int argc, const char *argv[])
{
  if (argc != 2)
  {
    printf("Usage: passgen <num-of-bytes>\n");
    return 0;
  }

  int length = atoi(argv[1]);
  printf("Generating password of %d bytes\n", length);

  const char *password = (char *)malloc(length);
  generate_password(password, length);
  printf("Generated password:\n%s\n", password);
  free(password);
}
