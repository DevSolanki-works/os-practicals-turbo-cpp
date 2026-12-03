#include <iostream.h>
#include <conio.h>

void main() {
    int pages[30], frames[10], n, nf, i, j, k = 0, found, faults = 0;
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
            frames[k] = pages[i];
            k = (k + 1) % nf;
            faults++;
        }
        cout << "\nPage " << pages[i] << " -> ";
        for (j = 0; j < nf; j++) cout << frames[j] << " ";
    }
    cout << "\n\nTotal Page Faults = " << faults;
    getch();
}
