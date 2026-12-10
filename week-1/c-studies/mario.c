#include <stdio.h>
#include <cs50.h>

void print_row(int width);

int main(void)
{
    const int n = get_int("Height: ");
    for (int i = 0; i < n; i++)
    {
        print_row(i);
    }
}

void print_row(int width)
{
    for (int i = 0; i < width; i++)
    {
        printf("#");
    }
    printf("\n");
}
