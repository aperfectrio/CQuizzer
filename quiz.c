#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "quiz.h"

static void trimNewline(char *str)
{
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n')
    {
        str[len - 1] = '\0';
    }
}

int loadQuestions(const char *filename, Question **outQuestions, int *outCount)
{
    FILE *fp = fopen(filename, "r");
    if (fp == NULL)
    {
        printf("Error: Could not open %s\n", filename);
        return 0;
    }

    int n;
    if (fscanf(fp, "%d\n", &n) != 1 || n <= 0)
    {
        printf("Error: Invalid number of questions in file.\n");
        fclose(fp);
        return 0;
    }

    Question *questions = (Question *)malloc(n * sizeof(Question));
    if (questions == NULL)
    {
        printf("Error: Dynamic memory allocation failed.\n");
        fclose(fp);
        return 0;
    }

    char buffer[MAX_TEXT];
    for (int i = 0; i < n; i++) {
        // Read question text
        if (fgets(buffer, sizeof(buffer), fp) == NULL)
        {
            printf("Error: Not enough question data.\n");
            free(questions);
            fclose(fp);
            return 0;
        }
        trimNewline(buffer);
        strncpy(questions[i].text, buffer, MAX_TEXT);

        // Read 4 options
        for (int j = 0; j < 4; j++) {
            if (fgets(buffer, sizeof(buffer), fp) == NULL)
            {
                printf("Error: Not enough option data.\n");
                free(questions);
                fclose(fp);
                return 0;
            }
            trimNewline(buffer);
            strncpy(questions[i].options[j], buffer, MAX_OPTION);
        }

        // Read correct option letter
        if (fgets(buffer, sizeof(buffer), fp) == NULL)
        {
            printf("Error: Missing correct option.\n");
            free(questions);
            fclose(fp);
            return 0;
        }
        trimNewline(buffer);
        if (buffer[0] == '\0')
        {
            printf("Error: Empty correct option.\n");
            free(questions);
            fclose(fp);
            return 0;
        }
        char c = toupper((unsigned char)buffer[0]);
        if (c != 'A' && c != 'B' && c != 'C' && c != 'D')
        {
            printf("Error: Invalid correct option '%c' in file.\n", c);
            free(questions);
            fclose(fp);
            return 0;
        }
        questions[i].correctOption = c;
    }

    fclose(fp);
    *outQuestions = questions;
    *outCount = n;
    return 1;
}

void runQuiz(Question *questions, int count, int *outScore, int *outTotalAsked)
{
    int score = 0;
    int attempted = 0;
    char answer;
    char choice;

    printf("\n==== CQuizzer ====\n");
    printf("Total questions available: %d\n\n", count);

    for (int i = 0; i < count; i++) 
    {
        printf("Q%d: %s\n", i + 1, questions[i].text);
        printf("  A) %s\n", questions[i].options[0]);
        printf("  B) %s\n", questions[i].options[1]);
        printf("  C) %s\n", questions[i].options[2]);
        printf("  D) %s\n", questions[i].options[3]);
        printf("Your answer (A/B/C/D): ");

        if (scanf(" %c", &answer) != 1) 
        {
            printf("Invalid input. Skipping question.\n");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            continue;
        }

        answer = toupper((unsigned char)answer);
        attempted++;

        if (answer == questions[i].correctOption) 
        {
            printf("Correct!\n\n");
            score++;
        }
        else 
        {
            printf("Wrong. Correct answer: %c\n\n", questions[i].correctOption);
        }

        // asking Y/N (continue??)
        if ((attempted % 5 == 0) && (i + 1 < count)) 
        {
            printf("You have answered %d questions so far.\n", attempted);
            printf("Do you want to continue? (Y/N): ");

            if (scanf(" %c", &choice) != 1) 
            {
                int ch;
                while ((ch = getchar()) != '\n' && ch != EOF) {}
                break;
            }

            choice = toupper((unsigned char)choice);
            if (choice == 'N') 
            {
                printf("Stopping quiz early and returning to menu.\n\n");
                break;
            }

            printf("\nContinuing the quiz...\n\n");
        }
    }

    if (attempted == 0) 
    {
        printf("You did not answer any questions.\n");
    } 
    else 
    {
        printf("Quiz finished!\n");
        printf("Your score: %d / %d\n", score, attempted);
    }

    if (outScore != NULL) 
    {
        *outScore = score;
    }
    if (outTotalAsked != NULL) 
    {
        *outTotalAsked = attempted;
    }
}


void freeQuestions(Question *questions)
{
    free(questions);
}
