#include <stdio.h>
#include <conio.h>

void main()
{
    FILE *fp;
    char ch;

    clrscr();
    fp = fopen("test.txt", "w");
    if (fp == NULL)
    {
        printf("Cannot open file");
        getch();
        return;
    }
    fprintf(fp, "Hello Turbo C\n");
    fclose(fp);

    fp = fopen("test.txt", "r");
    while ((ch = fgetc(fp)) != EOF)
        printf("%c", ch);
    fclose(fp);
    getch();
}