#include <iostream.h>
#include <conio.h>
#include <string.h>

struct PCB {
    int pid;
    int at;
    int burst;
    char state[15];
};

void main() {
    PCB p[10], temp;
    int n, i, j;
    clrscr();

    cout << "Enter number of processes: ";
    cin >> n;

    for (i = 0; i < n; i++) {
        p[i].pid = i + 1;
        cout << "Enter Arrival Time and Burst Time for P" << p[i].pid << ": ";
        cin >> p[i].at >> p[i].burst;
        strcpy(p[i].state, "NEW");
    }

    /* Sort processes by Arrival Time */
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (p[i].at > p[j].at) {
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }

    cout << "\n--- Process Lifecycle Simulation ---\n";
    for (i = 0; i < n; i++) {
        strcpy(p[i].state, "READY");
        cout << "P" << p[i].pid << " (AT: " << p[i].at << ") -> " << p[i].state << "\n";

        strcpy(p[i].state, "RUNNING");
        cout << "P" << p[i].pid << " -> " << p[i].state << " (Burst: " << p[i].burst << ")\n";

        strcpy(p[i].state, "TERMINATED");
        cout << "P" << p[i].pid << " -> " << p[i].state << "\n\n";
    }
    getch();
}
