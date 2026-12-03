#include <iostream.h>
#include <conio.h>

void main() {
    int pages[30], frames[10];
    int n, nf, i, j, k, found, faults = 0, pos, farthest, next;
    clrscr();

    cout << "Enter number of pages: ";
    cin >> n;
    cout << "Enter page reference string: ";
    for (i = 0; i < n; i++) cin >> pages[i];

    cout << "Enter number of frames: ";
    cin >> nf;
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
            pos = -1;
            /* Check for empty frame first */
            for (j = 0; j < nf; j++) {
                if (frames[j] == -1) {
                    pos = j;
                    break;
                }
            }
            /* If no empty frame, find farthest future use */
            if (pos == -1) {
                farthest = -1;
                for (j = 0; j < nf; j++) {
                    next = 999;
                    for (k = i + 1; k < n; k++) {
                        if (frames[j] == pages[k]) {
                            next = k;
                            break;
                        }
                    }
                    if (next > farthest) {
                        farthest = next;
                        pos = j;
                    }
                }
            }
            frames[pos] = pages[i];
            faults++;
        }
        cout << "\nPage " << pages[i] << " -> ";
        for (j = 0; j < nf; j++) cout << frames[j] << " ";
    }
    cout << "\n\nTotal Page Faults = " << faults;
    getch();
}
