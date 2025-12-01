# CQuizzer (ProjectC)

A simple command-line quiz application written in C for my **Advanced C Programming** course.

The program:
- Loads multiple-choice questions (MCQs) from a text file (`questions.txt`)
- Asks the user questions in the terminal
- After every 5 questions, asks if the user wants to continue or stop
- Shows the final score based on the number of questions actually answered
- Saves the last result in a file (`results.txt`)

---

## Features

- **Written in C only**
- **No global variables** (except those required by the course rules, if any)
- Uses:
  - `struct` (for storing questions)
  - pointers
  - dynamic memory (`malloc`, `free`)
  - file handling (`fopen`, `fgets`, `fprintf`, etc.)
- Menu-based interface:
  - `1. Start quiz`
  - `2. View past results`
  - `0. Exit`

---

## File Structure

```text
ProjectC/
├─ main.c        // Contains main menu and program flow
├─ quiz.c        // Quiz logic (asking questions, checking answers)
├─ quiz.h        // Header file with struct and function declarations
├─ fileio.c      // Saving and viewing results from file
├─ questions.txt // Question bank (MCQs)
├─ results.txt   // Stores last quiz result
└─ README.md     // Project description and instructions
