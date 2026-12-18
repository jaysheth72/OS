OPERATING SYSTEMS PRACTICAL CODES - NUMBERED INDEX
==================================================

01. Disk Scheduling - FCFS
02. Disk Scheduling - SSTF

03. CPU Scheduling - FCFS
04. CPU Scheduling - SRTF
05. CPU Scheduling - SJF
06. CPU Scheduling - Priority
07. CPU Scheduling - Round Robin

08. Producer Consumer - Turbo C simulation
09. Producer Consumer - Linux pthread mutex implementation
10. Producer Consumer - Linux POSIX semaphore implementation

11. Reader Writer - Turbo C simulation
12. Reader Writer - Linux mutex implementation
13. Reader Writer - Linux semaphore implementation

14. Dining Philosopher - Turbo C simulation
15. Dining Philosopher - Linux mutex implementation
16. Dining Philosopher - Linux semaphore implementation

17. Linux Terminal - Factorial
18. Linux Terminal - Palindrome
19. Linux Terminal - Arithmetic

20. Banker's Algorithm
21. Page Replacement - FIFO
22. Page Replacement - LRU
23. Page Replacement - Optimal
24. Process Synchronization concept
25. Race Condition concept
26. Race Condition - Linux pthread mutex demonstration

FOLDERS
Turbo_C: Easy C programs intended for Turbo C. Synchronization programs
         are sequential simulations only, not real concurrent locks.
Linux_POSIX: Actual concurrent implementations using pthreads and POSIX
             semaphores. These require Linux and GCC, not Turbo C.

COMPILE IN TURBO C
Open a .c file, Compile with Alt+F9, Run with Ctrl+F9.

COMPILE ORDINARY C IN LINUX
gcc filename.c -o program
./program

COMPILE LINUX PTHREAD / SEMAPHORE PROGRAMS
gcc filename.c -o program -pthread
./program

NOTES
- FCFS and SSTF are disk scheduling algorithms.
- SRTF, SJF, Priority and Round Robin are CPU scheduling algorithms.
- CPU tables include AT, BT, CT, TAT and WT.
- Disk programs show request-by-request head movement and total movement.
- Page replacement programs show frame contents and total page faults.
- Banker's algorithm displays the safe sequence when the state is safe.
