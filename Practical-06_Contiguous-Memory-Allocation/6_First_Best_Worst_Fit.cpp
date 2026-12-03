#include <stdio.h>
#include <conio.h>

void main() {
    int b[10], p[10], used[10], nb, np, i, j, idx, ch;
    clrscr();

    printf("Enter number of memory blocks: ");
    scanf("%d", &nb);
    printf("Enter size of each block: ");
    for (i = 0; i < nb; i++) {
        scanf("%d", &b[i]);
        used[i] = 0;
    }

    printf("Enter number of processes: ");
    scanf("%d", &np);
    printf("Enter size of each process: ");
    for (i = 0; i < np; i++) scanf("%d", &p[i]);

    printf("\n1. First Fit\n2. Best Fit\n3. Worst Fit\nEnter choice: ");
    scanf("%d", &ch);

    printf("\nProcess\tSize\tBlock\tFragment\n");
    for (i = 0; i < np; i++) {
        idx = -1;
        for (j = 0; j < nb; j++) {
            if (!used[j] && b[j] >= p[i]) {
                if (ch == 1) {
                    idx = j;
                    break;
                } else if (ch == 2) {
                    if (idx == -1 || b[j] < b[idx]) idx = j;
                } else if (ch == 3) {
                    if (idx == -1 || b[j] > b[idx]) idx = j;
                }
            }
        }
        if (idx != -1) {
            used[idx] = 1;
            printf("P%d\t%d\tB%d\t%d\n", i + 1, p[i], idx + 1, b[idx] - p[i]);
        } else {
            printf("P%d\t%d\tNot Allocated\n", i + 1, p[i]);
        }
    }
    getch();
}
