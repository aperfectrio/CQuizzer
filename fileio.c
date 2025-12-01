#include <stdio.h>
#include "quiz.h"

// Save the most recent score by overwriting the file
void saveResult(const char *filename, int score, int total)
{
    FILE *fp = fopen(filename, "w"); 
    if (fp == NULL)
    {
        printf("Error: Could not open %s\n", filename);
        return;
    }

    fprintf(fp, "Score: %d/%d\n", score, total);
    fclose(fp);
}

//last saved result
void viewResults(const char *filename)
{
    FILE *fp = fopen(filename, "r");
    if (fp == NULL)
    {
        printf("No previous result found.\n");
        return;
    }

    char line[100];

    if (fgets(line, sizeof(line), fp) != NULL)
    {
        printf("\n==== Last Result ====\n");
        printf("%s", line);
        printf("=====================\n\n");
    }
    else
    {
        printf("No result saved.\n");
    }

    fclose(fp);
}
