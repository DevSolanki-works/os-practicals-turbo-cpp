#include <stdio.h>
#include <conio.h>

void main() {
    int pages[30], frames[10], n, nf, i, j, k = 0, found, faults = 0;
    clrscr();

    printf("Enter number of pages: ");
    scanf("%d", &n);
    printf("Enter page reference string: ");
    for (i = 0; i < n; i++) scanf("%d", &pages[i]);

    printf("Enter number of frames: ");
    scanf("%d", &nf);
    for (i = 0; i < nf; i++) frames[i] = -1;

    for (i = 0; i < n; i++) {
        found = 0;
        for (j = 0; j < nf; j++) {
            if (frames[j] == pages[i]) {
                found = 1;
                break;
            }
        }
        if (found == 0) {
            frames[k] = pages[i];
            k = (k + 1) % nf;
            faults++;
        }
        printf("\nPage %d -> ", pages[i]);
        for (j = 0; j < nf; j++) printf("%d ", frames[j]);
    }
    printf("\n\nTotal Page Faults = %d", faults);
    getch();
}
