#include <stdio.h>

int main(int i, char *argv[])
{
    if (i <= 30 && printf("%d ", i) && main(i + 1, argv))
    {
    }
}