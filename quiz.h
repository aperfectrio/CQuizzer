#ifndef QUIZ_H
#define QUIZ_H

#define MAX_TEXT 256
#define MAX_OPTION 128

typedef struct 
{
    char text[MAX_TEXT];
    char options[4][MAX_OPTION];
    char correctOption; // 'A', 'B', 'C', or 'D'
} Question;

int loadQuestions(const char *filename, Question **outQuestions, int *outCount);

void runQuiz(Question *questions, int count, int *outScore, int *outTotalAsked);

void freeQuestions(Question *questions);

void saveResult(const char *filename, int score, int total);

void viewResults(const char *filename);

#endif
