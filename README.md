# CQuizzer — Command-Line Quiz Application

**A modular C-based quiz application that demonstrates dynamic memory allocation, file handling, structured data management, and menu-driven program design.**

> **Note:** Developed as a project for the *Advanced C Programming* course.

---

## 📌 Project Overview

**CQuizzer** is a console-based multiple-choice quiz application designed to load questions from a file, interact with the user through a menu-driven interface, evaluate answers, and store quiz results persistently.

The project focuses on demonstrating core concepts of Advanced C programming in a clean and modular way.

The application supports flexible quiz lengths, user-friendly flow control, and persistent result storage.

---

## ✨ Features

* [x] **Load MCQs from file** (`questions.txt`)
* [x] **Dynamic number of questions** (defined in file, not hardcoded)
* [x] **Menu-driven interface**
* [x] **Interactive quiz session**
* [x] **Pause option after every 5 questions**
* [x] **Score calculation based on attempted questions**
* [x] **Save last quiz result** to file
* [x] **View previous result**
* [x] **Clean memory management** (no memory leaks)
* [x] **No global variables**

---

## 📁 Project Structure

```text
CQuizzer/
│
├── main.c          # Main menu and program controller
├── quiz.c          # Quiz logic (load questions, run quiz, memory handling)
├── quiz.h          # Structure definitions and function prototypes
├── fileio.c        # File operations for saving and viewing results
├── questions.txt   # Question bank (MCQs)
├── results.txt     # Stores last quiz result
└── README.md       # Project documentation
🧱 Technologies & Concepts Used

Language: C Programming
Programming Style: Modular, multi-file design
Data Structures: Structures (struct Question)
Memory Management: Pointers, Dynamic Memory Allocation (malloc, free)
File Handling: fopen, fgets, fprintf, fclose
Input Handling: scanf, buffer clearing, validation
String Handling: strlen, toupper
Control Flow: Loops, conditionals, switch-case

🏗️ Compilation Instructions
Using GCC Compiler
Open a terminal in the project directory and run:
gcc main.c quiz.c fileio.c -o quizapp


If no errors appear, the program has compiled successfully.
▶️ Run the Program
Windows
quizapp.exe
Linux / macOS
./quizapp

🖥️ How to Use the Program (Beginner-Friendly)
After running the program, you will see the main menu:

==== CQuizzer ====
1. Start quiz
2. View past results
0. Exit
Choose an option:

Available Operations
📝 Start Quiz

Questions are loaded from questions.txt
Answer using A / B / C / D
After every 5 questions, the program asks whether to continue
Final score is shown as: correct / attempted

📄 View Past Results
Displays the last saved quiz score from results.txt
❌ Exit
Frees allocated memory and exits safely

🧹 Memory Management
CQuizzer uses dynamic memory allocation for storing questions.
All allocated memory is properly released before program termination to prevent memory leaks:
free(questions);

****No global variables are used to avoid hidden dependencies

🚀 Future Improvements
Add option to add new questions from user input
Randomize question order
Store multiple past results
Difficulty levels (Easy / Medium / Hard)
Timer-based quiz mode

👨‍💻 Author
Ahammed Tanim
24013656
Computer Science & Engineering
Sejong University