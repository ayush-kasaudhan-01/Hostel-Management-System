# Hostel Management System (C)

A simple menu-driven **Hostel Management System** written in C. It lets you manage student room allocation, student records, rent status, room vacating, and room availability.

## Features

- **Allocate Room:** Add a student and assign a room number automatically (starting at 101).
- **Display Students:** Show student ID, name, room number, monthly rent, and payment status.
- **Pay Hostel Rent:** Mark a student's rent as paid using their student ID.
- **Vacate Room:** Remove a student's record and free up capacity.
- **Check Room Availability:** Display available and occupied room counts.
- **Exit:** Close the program.

## Requirements

- A C compiler, such as GCC
- Terminal / Command Prompt

## Compile and Run

### Linux / macOS
```bash
gcc hostel_management.c -o hostel
./hostel
```

### Windows (GCC / MinGW)
```bash
gcc hostel_management.c -o hostel.exe
hostel.exe
```

Save the source code as `hostel_management.c` before compiling.

## How to Use

When the program starts, choose an option from the menu:

1. Allocate Room
2. Display Students
3. Pay Hostel Rent
4. Vacate Room
5. Check Room Availability
6. Exit

Follow the prompts to enter the student ID and name, or to select a student for rent payment or room vacating.

## Default Settings

- Maximum capacity: **50 students / rooms**
- Room numbering: starts at **101** and is assigned based on the current number of students
- Monthly rent: **₹5,000** (stored as `5000`)
- New students are initially marked as **rent unpaid**

## Notes / Limitations

- Student records are stored in memory, so they are lost when the program exits.
- The program uses a fixed array of 50 records.
- Room numbers are assigned as `count + 101`; after a room is vacated, room numbers may be reused and can shift in the assignment pattern.
- Student IDs are not checked for duplicates.
- Rent is represented by a paid/unpaid flag; the program does not process actual payments.

## Project Structure

```text
.
├── hostel_management.c
└── README.md
```

## Author

Add your name here.
