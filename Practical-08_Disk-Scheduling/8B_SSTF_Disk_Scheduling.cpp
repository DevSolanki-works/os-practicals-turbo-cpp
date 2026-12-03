#include <iostream.h>
#include <conio.h>
#include <stdlib.h>

void main() {
    int req[20], visited[20], n, head, i, j, min, dist, pos, total = 0;
    clrscr();

    cout << "Enter number of disk requests: ";
    cin >> n;
    cout << "Enter request sequence: ";
    for (i = 0; i < n; i++) {
        cin >> req[i];
        visited[i] = 0;
    }

    cout << "Enter initial head position: ";
    cin >> head;

    cout << "\nHead Movement: " << head;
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
        cout << " -> " << head;
    }

    cout << "\n\nTotal Head Movement = " << total;
    getch();
}
