# OS Practicals (Turbo C++)

All coding practicals (**2, 3, 4, 5, 6, 7, 8, and 10**) written specifically for **Turbo C++** (`<iostream.h>`, `<conio.h>`, `cout`/`cin`, `void main()`, `clrscr()`, `getch()`, and all variables declared at the top).

*(Practicals 1, 9, and 11 are case studies / mini project.)*

## Priority / Quick Access Practicals

| # | Practical | Topic | File |
|---|---|---|---|
| **1** | **5A** | CPU Scheduling - **FCFS** (with Arrival Time) | [`01_CPU-Scheduling_FCFS-SJF_Practical-05/5A_FCFS_CPU_Scheduling.cpp`](01_CPU-Scheduling_FCFS-SJF_Practical-05/5A_FCFS_CPU_Scheduling.cpp) |
| **2** | **5B** | CPU Scheduling - **SJF** Non-Preemptive (with Arrival Time) | [`01_CPU-Scheduling_FCFS-SJF_Practical-05/5B_SJF_CPU_Scheduling.cpp`](01_CPU-Scheduling_FCFS-SJF_Practical-05/5B_SJF_CPU_Scheduling.cpp) |
| **3** | **2A** | Page Replacement - **FIFO** | [`02_Page-Replacement_FIFO-LRU_Practical-02/2A_FIFO_Page_Replacement.cpp`](02_Page-Replacement_FIFO-LRU_Practical-02/2A_FIFO_Page_Replacement.cpp) |
| **4** | **2B** | Page Replacement - **LRU** | [`02_Page-Replacement_FIFO-LRU_Practical-02/2B_LRU_Page_Replacement.cpp`](02_Page-Replacement_FIFO-LRU_Practical-02/2B_LRU_Page_Replacement.cpp) |
| **5** | **6** | Contiguous Memory Allocation (**First, Best & Worst Fit**) | [`03_Contiguous-Memory-Allocation_Fit_Practical-06/6_First_Best_Worst_Fit.cpp`](03_Contiguous-Memory-Allocation_Fit_Practical-06/6_First_Best_Worst_Fit.cpp) |

## Other Practicals

| Practical | Topic | File(s) |
|---|---|---|
| **3** | Optimal Page Replacement | [`Practical-03_Optimal-Page-Replacement/3_Optimal_Page_Replacement.cpp`](Practical-03_Optimal-Page-Replacement/3_Optimal_Page_Replacement.cpp) |
| **4** | Process Control Block (PCB) & Process States (with Arrival Time) | [`Practical-04_Process-PCB-And-States/4_PCB_And_Process_States.cpp`](Practical-04_Process-PCB-And-States/4_PCB_And_Process_States.cpp) |
| **7** | File Organization Techniques (Single, Two-Level, Hierarchical) | [`Practical-07_File-Organization-Techniques/7_File_Organization_Techniques.cpp`](Practical-07_File-Organization-Techniques/7_File_Organization_Techniques.cpp) |
| **8A** | Disk Scheduling - FCFS | [`Practical-08_Disk-Scheduling/8A_FCFS_Disk_Scheduling.cpp`](Practical-08_Disk-Scheduling/8A_FCFS_Disk_Scheduling.cpp) |
| **8B** | Disk Scheduling - SSTF | [`Practical-08_Disk-Scheduling/8B_SSTF_Disk_Scheduling.cpp`](Practical-08_Disk-Scheduling/8B_SSTF_Disk_Scheduling.cpp) |
| **10** | Deadlock Prevention (Breaking Hold & Wait) | [`Practical-10_Deadlock-Prevention/10_Deadlock_Prevention_Hold_And_Wait.cpp`](Practical-10_Deadlock-Prevention/10_Deadlock_Prevention_Hold_And_Wait.cpp) |

## Quick Logic Reference

- **5A (FCFS):** Sort processes by Arrival Time (`at[]`). If `time < at[i]`, advance `time = at[i]`. Completion `ct[i] = time + bt[i]`, `tat[i] = ct[i] - at[i]`, `wt[i] = tat[i] - bt[i]`.
- **5B (SJF):** At current `time`, among uncompleted processes with `at[i] <= time`, pick the one with smallest `bt[i]`. If none arrived yet, increment `time`.
- **2A (FIFO):** Keep a pointer `k` for the oldest frame. On a page fault, put the page at `frames[k]` and move `k = (k + 1) % nf`.
- **2B (LRU):** Track a `time[]` stamp for every frame using a `counter`. Every time a frame is used, update its timestamp. On a fault, replace the frame with the smallest timestamp.
- **6 (Memory Fit):** Same loop—First Fit breaks at first fit; Best Fit picks smallest `b[j] >= p[i]`; Worst Fit picks largest `b[j] >= p[i]`.
- **3 (Optimal):** On a fault, look ahead in `pages[]`. Replace the frame whose next use is farthest in the future (or never used again).
- **4 (PCB & States):** Linux `fork()` (`<unistd.h>`) does not run in Turbo C++ (DOS). Sorts processes by Arrival Time (`at`) and simulates PCB transitions (`NEW` -> `READY` -> `RUNNING` -> `TERMINATED`). *(Viva tip: `fork()` returns `0` to child, child PID `> 0` to parent, `-1` on failure.)*
- **7 (File Org):** Single Level (1 dir -> files), Two Level (array of dirs -> files), Hierarchical (Root -> Dirs -> Subdirs -> Files).
- **8A (FCFS Disk):** Add `abs(req[i] - head)` to `total`, then move `head = req[i]`.
- **8B (SSTF Disk):** Repeatedly pick the unvisited request with smallest `abs(req[j] - head)`, mark visited, and move head there.
- **10 (Deadlock Prevention):** Breaks **Hold & Wait**: a process only gets resources if all its required resources are available at once.
