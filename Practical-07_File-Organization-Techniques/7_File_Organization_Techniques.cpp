#include <stdio.h>
#include <conio.h>

struct Dir {
    char name[20];
    char files[5][20];
    int fcnt;
};

void main() {
    struct Dir d[5];
    char sub[5][20];
    int ch, nd, i, j;
    clrscr();

    printf("1. Single Level\n2. Two Level\n3. Hierarchical\nChoice: ");
    scanf("%d", &ch);

    if (ch == 1) {
        printf("Enter directory name: ");
        scanf("%s", d[0].name);
        printf("Enter number of files: ");
        scanf("%d", &d[0].fcnt);
        for (i = 0; i < d[0].fcnt; i++) {
            printf("File %d: ", i + 1);
            scanf("%s", d[0].files[i]);
        }
        printf("\nDir: %s -> ", d[0].name);
        for (i = 0; i < d[0].fcnt; i++) printf("%s  ", d[0].files[i]);
    }
    else if (ch == 2) {
        printf("Enter number of user directories: ");
        scanf("%d", &nd);
        for (i = 0; i < nd; i++) {
            printf("\nDirectory %d name: ", i + 1);
            scanf("%s", d[i].name);
            printf("Number of files: ");
            scanf("%d", &d[i].fcnt);
            for (j = 0; j < d[i].fcnt; j++) {
                printf("  File %d: ", j + 1);
                scanf("%s", d[i].files[j]);
            }
        }
        printf("\n--- Two Level Structure ---");
        for (i = 0; i < nd; i++) {
            printf("\n%s/ -> ", d[i].name);
            for (j = 0; j < d[i].fcnt; j++) printf("%s  ", d[i].files[j]);
        }
    }
    else if (ch == 3) {
        printf("Enter number of main directories under Root: ");
        scanf("%d", &nd);
        for (i = 0; i < nd; i++) {
            printf("\nMain Dir %d name: ", i + 1);
            scanf("%s", d[i].name);
            printf("Subdirectory name inside %s: ", d[i].name);
            scanf("%s", sub[i]);
            printf("Number of files in %s: ", sub[i]);
            scanf("%d", &d[i].fcnt);
            for (j = 0; j < d[i].fcnt; j++) {
                printf("  File %d: ", j + 1);
                scanf("%s", d[i].files[j]);
            }
        }
        printf("\n--- Hierarchical Structure ---\nROOT/");
        for (i = 0; i < nd; i++) {
            printf("\n  |-- %s/\n        |-- %s/ -> ", d[i].name, sub[i]);
            for (j = 0; j < d[i].fcnt; j++) printf("%s  ", d[i].files[j]);
        }
    }
    getch();
}
