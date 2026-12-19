#include <stdio.h>
#include <string.h>

int main(void) {

  char source[] = "It was the best of times, it was the worst of times, it was the age of wisdom, it was the age of foolishness...";
  char input[100];
  char *searchPtr;
  int count = 0;

  printf("Source:\n");
  printf("%s\n\n", source);

  printf("Please enter a search term: ");
  fgets(input, 100, stdin);

  /* remove newline from fgets */
  input[strcspn(input, "\n")] = '\0';

  searchPtr = source;

  while ((searchPtr = strstr(searchPtr, input)) != NULL && input[0] != '\0') {
    
    count++;

    printf("\nInput found, %d time(s)\n", count);
    printf("%s\n", searchPtr);

    /* move forward in the string */
    searchPtr = searchPtr + 1;
  }

  if (count == 0) {
    printf("\nSearch term not found.\n");
  }

  return 0;
}