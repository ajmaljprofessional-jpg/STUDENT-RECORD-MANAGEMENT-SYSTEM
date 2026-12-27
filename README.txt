##Student Record Management System

A menu-driven C application for managing student records using a singly linked list, dynamic memory allocation,modular programming, and file handling (`student.dat`).

---

## Features

- Add Records (`a/A`): Dynamically allocates a new node using `malloc()` and assigns the smallest unused positive roll number automatically.
- Delete Records (`d/D`): Delete by roll number or by name (lists matching records with roll numbers when duplicate names exist).
- Display Records (`s/S`):Prints all student records in a clean tabular format.
- Modify Records (`m/M`): Search and update a student's name and percentage by roll number, name, or percentage.
- Sort Records (`t/T`): Sort by name (A–Z) or by percentage (descending).
- Reverse List (`r/R`):Reverses the singly linked list in-place by updating node pointers.
- Delete All (`l/L`):Frees all allocated nodes in memory without deleting `student.dat`.
- Save & load (`v/V`, `e/E`):Loads saved records from `student.dat` at startup and allows saving changes on demand or before exiting.
- Memory Safe: Releases all dynamically allocated memory before program termination.

---

## Project Structure

student_record/
├── Makefile          # Build configuration
├── student.h         # Struct definition and function prototypes
├── stud_main.c       # Main function and menu loop
├── stud_add.c        # Add new student record
├── stud_del.c        # Delete student record
├── stud_show.c       # Display student records
├── stud_mod.c        # Modify existing record
├── stud_save.c       # Save/load records from student.dat
├── student.dat       # Generated data file (created on save)
└── student_record    # Compiled executable (created on build)

## Compile and Run
1.make clean
2.make
3../student_record
