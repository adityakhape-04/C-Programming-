#include <stdio.h>

int main(void)
{
    FILE *file;
    int ch;
    int lines = 0;
    int lastChar = '\n';
    int hasChar = 0;

    file = fopen("text.txt", "r");

    if (file == NULL)
    {
        printf("Unable to open the file.\n");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF)
    {
        hasChar = 1;

        if (ch == '\n')
        {
            lines++;
        }

        lastChar = ch;
    }

    if (hasChar && lastChar != '\n')
    {
        lines++;
    }

    fclose(file);

    printf("Number of lines in the file = %d\n", lines);

    return 0;
}