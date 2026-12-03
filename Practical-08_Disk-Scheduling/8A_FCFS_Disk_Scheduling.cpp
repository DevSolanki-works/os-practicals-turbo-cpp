#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

void main() {
    int req[20], n, head, i, total = 0;
    clrscr();

    printf("Enter number of disk requests: ");
    scanf("%d", &n);
    printf("Enter request sequence: ");
    for (i = 0; i < n; i++) scanf("%d", &req[i]);

    printf("Enter initial head position: ");
    scanf("%d", &head);

    printf("\nHead Movement: %d", head);
    for (i = 0; i < n; i++) {
        total += abs(req[i] - head);
        head = req[i];
        printf(" -> %d", head);
    }

    printf("\n\nTotal Head Movement = %d", total);
    getch();
}
