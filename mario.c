#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int height;

    // prompt user for pyramid's height
    do
    {
        height = get_int("Height of the pyramid: ");
    }

    while (height <= 0);

    // print pyramid
    for (int i = 1; i <= height; i++)
    {
        // space
        for (int j = 0; j < height - i; j++)
        {
            printf(" ");
        }

        // hashes
        for (int b = 0; b < i; b++)
        {
            printf("#");
        }

        printf("\n");
    }
}
