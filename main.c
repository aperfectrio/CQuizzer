#include <stdio.h>
#include "quiz.h"

static void clearInputBuffer()
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {}
}

int main()
{
    Question *questions = NULL;
    int questionCount = 0;

    if (!loadQuestions("questions.txt", &questions, &questionCount))
    {
        printf("Exiting program because questions could not be loaded.\n");
        return 1;
    }

    int choice;
    int run =1;

    while (run)
    {
        printf("==== CQuizzer ====\n");
        printf("1. Start quiz\n");
        printf("2. View past results\n");
        printf("0. Exit\n");
        printf("Choose an option: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Please enter a number.\n");
            clearInputBuffer();
            continue;
        }
        clearInputBuffer();

        switch (choice)
        {
            case 1: {
    int score = 0;
    int totalAsked = 0;
    runQuiz(questions, questionCount, &score, &totalAsked);

    if (totalAsked > 0) {
        saveResult("results.txt", score, totalAsked);
    } else {
        printf("Result not saved because no questions were answered.\n");
    }
    break;
}

            case 2:
                viewResults("results.txt");
                break;
            case 0:
                run = 0;
                break;
            default:
                printf("Invalid option. Please try again.\n");
                break;
        }
    }

    freeQuestions(questions);

    printf("Goodbye!\n");
    return 0;
}
