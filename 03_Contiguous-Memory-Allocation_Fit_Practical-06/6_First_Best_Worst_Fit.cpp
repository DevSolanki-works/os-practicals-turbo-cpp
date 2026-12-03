#include <iostream.h>
#include <conio.h>

void main() {
    int b[10], p[10], used[10], nb, np, i, j, idx, ch;
    clrscr();

    cout << "Enter number of memory blocks: ";
    cin >> nb;
    cout << "Enter size of each block: ";
    for (i = 0; i < nb; i++) {
        cin >> b[i];
        used[i] = 0;
    }

    cout << "Enter number of processes: ";
    cin >> np;
    cout << "Enter size of each process: ";
    for (i = 0; i < np; i++) cin >> p[i];

    cout << "\n1. First Fit\n2. Best Fit\n3. Worst Fit\nEnter choice: ";
    cin >> ch;

    cout << "\nProcess\tSize\tBlock\tFragment\n";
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
            cout << "P" << i + 1 << "\t" << p[i] << "\tB" << idx + 1
                 << "\t" << (b[idx] - p[i]) << "\n";
        } else {
            cout << "P" << i + 1 << "\t" << p[i] << "\tNot Allocated\n";
        }
    }
    getch();
}
