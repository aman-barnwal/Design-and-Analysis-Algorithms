# Design and Analysis of Algorithms (DAA) Practicals

A collection of C programs implementing core algorithms and problem-solving techniques from the Design and Analysis of Algorithms (DAA) practical syllabus.

**Author:** Aman Barnwal  
**Language:** C  
**Environment:** GCC on Linux / WSL

## Experiments

| Experiment | Program file | Topic |
|---|---|---|
| 1 | `aman_barnwal_exp1.c` | Iterative and recursive Binary Search Tree implementation and performance comparison |
| 2 | `aman_barnwal_exp2a.c`, `aman_barnwal_exp2b.c` | Merge Sort and Quick Sort using divide and conquer; performance comparison |
| 3 | `aman_barnwal_exp3.c` | Strassen's matrix multiplication compared with traditional matrix multiplication |
| 4 | `aman_barnwal_exp4.c` | Activity Selection using the Greedy approach |
| 5 | `aman_barnwal_exp5.c` | Matrix Chain Multiplication using Dynamic Programming |
| 6 | `aman_barnwal_exp6a.c` | Dijkstra's single-source shortest path algorithm |
| 6 (comparison) | `aman_barnwal_exp6b.c` | Bellman-Ford single-source shortest path algorithm and comparison with Dijkstra |
| 7 | `aman_barnwal_exp7.c` | 0/1 Knapsack: Greedy and Dynamic Programming approaches |
| 8 (A) | `aman_barnwal_exp8.c` | Sum of Subsets using Backtracking |
| 8 (B) | `aman_barnwal_exp8b.c` | N-Queens using Backtracking |
| 9 (A) | `aman_barnwal_exp9a.c` | 0/1 Knapsack comparison using Backtracking, Branch and Bound, and Dynamic Programming |
| 9 (B) | `aman_barnwal_exp9b.c` | 0/1 Knapsack comparison using Backtracking, Branch and Bound, and Dynamic Programming (additional implementation) |
| 10 (A) | `aman_barnwal_exp10a.c` | Rabin-Karp string matching algorithm |
| 10 (B) | `aman_barnwal_exp10b.c` | Knuth-Morris-Pratt (KMP) string matching algorithm |
| 10 (C) | `aman_barnwal_exp10c.c` | Naive string matching and performance comparison with Rabin-Karp and KMP |

## Requirements

- GCC compiler
- Linux, Ubuntu, or Windows Subsystem for Linux (WSL)
- Terminal access

On Ubuntu or WSL, install GCC if it is not already available:

```bash
sudo apt update
sudo apt install gcc
```

## Compile and Run

Each source file is a separate C program and should be compiled independently because each contains its own `main()` function.

Example for Experiment 10(A):

```bash
gcc aman_barnwal_exp10a.c -o exp10a
./exp10a
```

General format:

```bash
gcc <source_file.c> -o <program_name>
./<program_name>
```

For example, to compile and run Experiment 8(A):

```bash
gcc aman_barnwal_exp8.c -o exp8
./exp8
```

## Repository Structure

```text
.
├── README.md
├── aman_barnwal_exp1.c
├── aman_barnwal_exp2a.c
├── aman_barnwal_exp2b.c
├── aman_barnwal_exp3.c
├── aman_barnwal_exp4.c
├── aman_barnwal_exp5.c
├── aman_barnwal_exp6a.c
├── aman_barnwal_exp6b.c
├── aman_barnwal_exp7.c
├── aman_barnwal_exp8.c
├── aman_barnwal_exp8b.c
├── aman_barnwal_exp9a.c
├── aman_barnwal_exp9b.c
├── aman_barnwal_exp10a.c
├── aman_barnwal_exp10b.c
└── aman_barnwal_exp10c.c
```

*The tree above shows the intended source-file naming convention. The actual files in the working directory may differ until renamed.*

## Notes

- Run each program separately and provide the input requested by its prompts.
- Performance measurements can vary depending on the input size, compiler optimization, and machine.
- For meaningful comparisons, use the same input data for the algorithms being compared.
