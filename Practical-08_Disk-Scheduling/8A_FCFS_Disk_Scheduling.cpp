#include <iostream.h>
#include <conio.h>
#include <stdlib.h>

void main() {
    int req[20], n, head, i, total = 0;
    clrscr();

    cout << "Enter number of disk requests: ";
    cin >> n;
    cout << "Enter request sequence: ";
    for (i = 0; i < n; i++) cin >> req[i];

    cout << "Enter initial head position: ";
    cin >> head;

    cout << "\nHead Movement: " << head;
    for (i = 0; i < n; i++) {
        total += abs(req[i] - head);
        head = req[i];
        cout << " -> " << head;
    }

    cout << "\n\nTotal Head Movement = " << total;
    getch();
}
