#include <iostream.h>
#include <conio.h>

void main() {
    int total_res, avail, n, req[10], done[10];
    int i, completed = 0, progress;
    clrscr();

    cout << "Enter total available resources: ";
    cin >> total_res;
    avail = total_res;

    cout << "Enter number of processes: ";
    cin >> n;

    for (i = 0; i < n; i++) {
        cout << "Enter max resources needed by P" << i + 1 << ": ";
        cin >> req[i];
        done[i] = 0;
    }

    cout << "\n--- Deadlock Prevention (Breaking Hold & Wait) ---\n";
    while (completed < n) {
        progress = 0;
        for (i = 0; i < n; i++) {
            if (!done[i] && req[i] <= avail) {
                cout << "P" << i + 1 << " granted all " << req[i]
                     << " resources -> Executed & Released.\n";
                avail -= req[i];
                /* Process finishes and releases all resources */
                avail += req[i];
                done[i] = 1;
                completed++;
                progress = 1;
            }
        }
        if (progress == 0) {
            cout << "\nRemaining process(es) exceed total system resources ("
                 << total_res << "). Cannot execute.\n";
            break;
        }
    }

    if (completed == n)
        cout << "\nAll processes finished safely. Deadlock prevented!";
    getch();
}
