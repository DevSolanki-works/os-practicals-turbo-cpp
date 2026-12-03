#include <iostream.h>
#include <conio.h>
#include <iomanip.h>

void main() {
    int n, i, j, temp, p[20], at[20], bt[20], ct[20], wt[20], tat[20], time = 0;
    float avg_wt = 0, avg_tat = 0;
    clrscr();

    cout << "Enter number of processes: ";
    cin >> n;

    for (i = 0; i < n; i++) {
        p[i] = i + 1;
        cout << "Enter Arrival Time and Burst Time for P" << p[i] << ": ";
        cin >> at[i] >> bt[i];
    }

    /* Sort by Arrival Time */
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (at[i] > at[j]) {
                temp = at[i]; at[i] = at[j]; at[j] = temp;
                temp = bt[i]; bt[i] = bt[j]; bt[j] = temp;
                temp = p[i];  p[i] = p[j];   p[j] = temp;
            }
        }
    }

    for (i = 0; i < n; i++) {
        if (time < at[i]) {
            time = at[i];
        }
        time += bt[i];
        ct[i] = time;
        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt[i];
        avg_wt += wt[i];
        avg_tat += tat[i];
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
