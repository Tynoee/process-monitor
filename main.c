#include "include/process.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char command[32];
    initProcesses();

    printf("=== Process Monitor Simulator ===\n");
    printf("Commands: show, update, sortcpu, sortmem, filterpid <id>, filtername <name>, exit\n");

    while (1) {
        printf("> ");
        scanf("%s", command);

        if (strcmp(command, "show") == 0) {
            showProcesses();
        } else if (strcmp(command, "update") == 0) {
            updateProcesses();
            printf("Processes updated.\n");
        } else if (strcmp(command, "sortcpu") == 0) {
            showProcessesSortedByCPU();
        } else if (strcmp(command, "sortmem") == 0) {
            showProcessesSortedByMem();
        } else if (strcmp(command, "filterpid") == 0) {
            int pid;
            scanf("%d", &pid);
            filterByPID(pid);
        } else if (strcmp(command, "filtername") == 0) {
            char name[32];
            scanf("%s", name);
            filterByName(name);
        } else if (strcmp(command, "exit") == 0) {
            printf("Exiting Process Monitor.\n");
            break;
        } else {
            printf("Unknown command.\n");
        }
    }

    return 0;
}
