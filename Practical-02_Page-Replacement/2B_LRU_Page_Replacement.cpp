#include <stdio.h>
#include <conio.h>

void main() {
    int pages[30], frames[10], time[10];
    int n, nf, i, j, pos, min, counter = 0, found, faults = 0;
    clrscr();

    printf("Enter number of pages: ");
    scanf("%d", &n);
    printf("Enter page reference string: ");
    for (i = 0; i < n; i++) scanf("%d", &pages[i]);

    printf("Enter number of frames: ");
    scanf("%d", &nf);
    for (i = 0; i < nf; i++) {
        frames[i] = -1;
        time[i] = 0;
    }

    for (i = 0; i < n; i++) {
        found = 0;
        for (j = 0; j < nf; j++) {
            if (frames[j] == pages[i]) {
                counter++;
                time[j] = counter;
                found = 1;
                break;
            }
        }
        if (found == 0) {
            pos = 0;
            min = time[0];
            for (j = 1; j < nf; j++) {
                if (time[j] < min) {
                    min = time[j];
                    pos = j;
                }
            }
            counter++;
            frames[pos] = pages[i];
            time[pos] = counter;
            faults++;
        }
        printf("\nPage %d -> ", pages[i]);
        for (j = 0; j < nf; j++) printf("%d ", frames[j]);
    }
    printf("\n\nTotal Page Faults = %d", faults);
    getch();
}
