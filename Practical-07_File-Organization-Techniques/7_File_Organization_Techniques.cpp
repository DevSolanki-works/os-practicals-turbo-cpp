#include <iostream.h>
#include <conio.h>

struct Dir {
    char name[20];
    char files[5][20];
    int fcnt;
};

void main() {
    Dir d[5];
    char sub[5][20];
    int ch, nd, i, j;
    clrscr();

    cout << "1. Single Level\n2. Two Level\n3. Hierarchical\nChoice: ";
    cin >> ch;

    if (ch == 1) {
        cout << "Enter directory name: ";
        cin >> d[0].name;
        cout << "Enter number of files: ";
        cin >> d[0].fcnt;
        for (i = 0; i < d[0].fcnt; i++) {
            cout << "File " << i + 1 << ": ";
            cin >> d[0].files[i];
        }
        cout << "\nDir: " << d[0].name << " -> ";
        for (i = 0; i < d[0].fcnt; i++) cout << d[0].files[i] << "  ";
    }
    else if (ch == 2) {
        cout << "Enter number of user directories: ";
        cin >> nd;
        for (i = 0; i < nd; i++) {
            cout << "\nDirectory " << i + 1 << " name: ";
            cin >> d[i].name;
            cout << "Number of files: ";
            cin >> d[i].fcnt;
            for (j = 0; j < d[i].fcnt; j++) {
                cout << "  File " << j + 1 << ": ";
                cin >> d[i].files[j];
            }
        }
        cout << "\n--- Two Level Structure ---";
        for (i = 0; i < nd; i++) {
            cout << "\n" << d[i].name << "/ -> ";
            for (j = 0; j < d[i].fcnt; j++) cout << d[i].files[j] << "  ";
        }
    }
    else if (ch == 3) {
        cout << "Enter number of main directories under Root: ";
        cin >> nd;
        for (i = 0; i < nd; i++) {
            cout << "\nMain Dir " << i + 1 << " name: ";
            cin >> d[i].name;
            cout << "Subdirectory name inside " << d[i].name << ": ";
            cin >> sub[i];
            cout << "Number of files in " << sub[i] << ": ";
            cin >> d[i].fcnt;
            for (j = 0; j < d[i].fcnt; j++) {
                cout << "  File " << j + 1 << ": ";
                cin >> d[i].files[j];
            }
        }
        cout << "\n--- Hierarchical Structure ---\nROOT/";
        for (i = 0; i < nd; i++) {
            cout << "\n  |-- " << d[i].name << "/\n        |-- " << sub[i] << "/ -> ";
            for (j = 0; j < d[i].fcnt; j++) cout << d[i].files[j] << "  ";
        }
    }
    getch();
}
