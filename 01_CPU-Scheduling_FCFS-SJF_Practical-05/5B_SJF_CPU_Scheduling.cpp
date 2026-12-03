#include <iostream.h>
#include <conio.h>
#include <iomanip.h>

void main() {
    int n, i, j, p[20], at[20], bt[20], ct[20], wt[20], tat[20], done[20];
    int completed = 0, time = 0, idx, min_bt;
    float avg_wt = 0, avg_tat = 0;
    clrscr();

    cout << "Enter number of processes: ";
    cin >> n;

    for (i = 0; i < n; i++) {
        p[i] = i + 1;
        done[i] = 0;
        cout << "Enter Arrival Time and Burst Time for P" << p[i] << ": ";
        cin >> at[i] >> bt[i];
    }

    while (completed < n) {
        idx = -1;
        min_bt = 9999;
        for (i = 0; i < n; i++) {
            if (!done[i] && at[i] <= time) {
                if (bt[i] < min_bt) {
                    min_bt = bt[i];
                    idx = i;
                } else if (bt[i] == min_bt && idx != -1 && at[i] < at[idx]) {
                    idx = i;
                }
            }
        }
        if (idx == -1) {
            time++;
        } else {
            time += bt[idx];
            ct[idx] = time;
            tat[idx] = ct[idx] - at[idx];
            wt[idx] = tat[idx] - bt[idx];
            avg_wt += wt[idx];
            avg_tat += tat[idx];
            done[idx] = 1;
            completed++;
        }
    }

    cout << "\nProcess\tAT\tBT\tCT\tTAT\tWT\n";
    for (i = 0; i < n; i++) {
        cout << "P" << p[i] << "\t" << at[i] << "\t" << bt[i]
             << "\t" << ct[i] << "\t" << tat[i] << "\t" << wt[i] << "\n";
    }

    cout << setiosflags(ios::fixed) << setprecision(2);
    cout << "\nAverage WT = " << avg_wt / n;
    cout << "\nAverage TAT = " << avg_tat / n;
    getch();
}
