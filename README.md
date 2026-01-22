# Task-2 – Student Result Processing System (Modular C)

M.Tech Software Engineering Lab – Jan 2026 semester 2 
by Harbamon Terang (25MCMT36)

## Files
- main.c
- student.h + student.c     → Student struct & grading
- file_io.h + file_io.c     → Read students.txt
- report.h + report.c       → Print report & statistics
- students.txt              → sample input

## Compile & Run
gcc -c *.c
gcc *.o -o task2
.\task2.exe

## Features
- Modular with header files
- Low coupling (function calls only)
- High cohesion (one responsibility per module)
- Usable console output
- Fixed memory (efficient for small n)

See module_specifications.md and test_plan.md