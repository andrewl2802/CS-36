#include <stdio.h>

int main() {

  char* wonders[7];

  wonders[0] = "Great Pyramid";
  wonders[1] = "Colossus";
  wonders[2] = "Hanging Gardens";
  wonders[3] = "Lighthouse";
  wonders[4] = "Mausoleum";
  wonders[5] = "Statue of Zeus";
  wonders[6] = "Temple of Artemis";

  printf("\n%s\n", "The Seven Wonders of the Ancient World are: ");

  for (size_t i = 0; i < 7; ++i) {
      printf("%s\n", wonders[i]);
  }
  puts(" ");
}