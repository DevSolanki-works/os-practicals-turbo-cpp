#include <stdio.h>
#include <conio.h>

void main() {
    int total_res, avail, n, req[10], done[10];
    int i, completed = 0, progress;
    clrscr();

    printf("Enter total available resources: ");
    scanf("%d", &total_res);
    avail = total_res;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter max resources needed by P%d: ", i + 1);
        scanf("%d", &req[i]);
        done[i] = 0;
    }

    printf("\n--- Deadlock Prevention (Breaking Hold & Wait) ---\n");
    while (completed < n) {
        progress = 0;
        for (i = 0; i < n; i++) {
            if (!done[i] && req[i] <= avail) {
                printf("P%d granted all %d resources -> Executed & Released.\n", i + 1, req[i]);
                avail -= req[i];
                /* Process finishes and releases all resources */
                avail += req[i];
                done[i] = 1;
                completed++;
                progress = 1;
            }
        }
        if (progress == 0) {
            printf("\nRemaining process(es) exceed total system resources (%d). Cannot execute.\n", total_res);
            break;
        }
    }

    if (completed == n)
        printf("\nAll processes finished safely. Deadlock prevented!");
    getch();
}
