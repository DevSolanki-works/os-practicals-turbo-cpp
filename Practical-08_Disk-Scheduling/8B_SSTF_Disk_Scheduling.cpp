#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

void main() {
    int req[20], visited[20], n, head, i, j, min, dist, pos, total = 0;
    clrscr();

    printf("Enter number of disk requests: ");
    scanf("%d", &n);
    printf("Enter request sequence: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &req[i]);
        visited[i] = 0;
    }

    printf("Enter initial head position: ");
    scanf("%d", &head);

    printf("\nHead Movement: %d", head);
    for (i = 0; i < n; i++) {
        min = 9999;
        pos = -1;
        for (j = 0; j < n; j++) {
            if (!visited[j]) {
                dist = abs(req[j] - head);
                if (dist < min) {
                    min = dist;
                    pos = j;
                }
            }
        }
        visited[pos] = 1;
        total += min;
        head = req[pos];
        printf(" -> %d", head);
    }

    printf("\n\nTotal Head Movement = %d", total);
    getch();
}
