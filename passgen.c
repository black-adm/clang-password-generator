#include <stdio.h>
#include <stdlib.h>

const char *random_stream = "/dev/random";

void generate_password(char *memory, int length)
{
  FILE *file = fopen(random_stream, "r");

  int c = fgetc(file);
  if (c == EOF)
  {
    printf("%s could not be read\n", random_stream);
    exit(-1);
  }

  for (int i = 0; i < length; i++)
  {
    *(memory + i) = fgetc(file);
  }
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

  char *password = (char *)malloc(length);
  generate_password(password, length);
  printf("Generated password:\n%s\n", password);
  free(password);
}
