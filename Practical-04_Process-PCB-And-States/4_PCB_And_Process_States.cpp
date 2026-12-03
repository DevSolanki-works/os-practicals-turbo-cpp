#include <stdio.h>
#include <conio.h>
#include <string.h>

struct PCB {
    int pid;
    int burst;
    char state[15];
};

void main() {
    struct PCB p[10];
    int n, i;
    clrscr();

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        p[i].pid = i + 1;
        printf("Enter burst time for P%d: ", p[i].pid);
        scanf("%d", &p[i].burst);
        strcpy(p[i].state, "NEW");
    }

    printf("\n--- Process Lifecycle Simulation ---\n");
    for (i = 0; i < n; i++) {
        strcpy(p[i].state, "READY");
        printf("P%d -> %s\n", p[i].pid, p[i].state);

        strcpy(p[i].state, "RUNNING");
        printf("P%d -> %s (Burst: %d)\n", p[i].pid, p[i].state, p[i].burst);

        strcpy(p[i].state, "TERMINATED");
        printf("P%d -> %s\n\n", p[i].pid, p[i].state);
    }
    getch();
}
