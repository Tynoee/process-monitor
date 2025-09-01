#include "process.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

Process processes[MAX_PROCESSES];

void initProcesses() {
    srand((unsigned int)time(NULL));
    for (int i = 0; i < MAX_PROCESSES; i++) {
        processes[i].pid = 100 + i;
        snprintf(processes[i].name, 32, "Process%d", i);
        processes[i].cpu = (float)(rand() % 100);
        processes[i].mem = (float)(rand() % 512);
    }
}

void updateProcesses() {
    for (int i = 0; i < MAX_PROCESSES; i++) {
        processes[i].cpu = (float)(rand() % 100);
        processes[i].mem = (float)(rand() % 512);
    }
}

void showProcessesArray(Process arr[], int n) {
    printf("PID\tNAME\t\tCPU(%%)\tMEM(MiB)\n");
    printf("---------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%-10s\t%.2f\t%.2f\n",
               arr[i].pid,
               arr[i].name,
               arr[i].cpu,
               arr[i].mem);
    }
}

void showProcesses() {
    showProcessesArray(processes, MAX_PROCESSES);
}

int compareCPU(const void *a, const void *b) {
    float diff = ((Process*)b)->cpu - ((Process*)a)->cpu;
    if (diff > 0) return 1;
    else if (diff < 0) return -1;
    return 0;
}

int compareMem(const void *a, const void *b) {
    float diff = ((Process*)b)->mem - ((Process*)a)->mem;
    if (diff > 0) return 1;
    else if (diff < 0) return -1;
    return 0;
}

void showProcessesSortedByCPU() {
    Process copy[MAX_PROCESSES];
    memcpy(copy, processes, sizeof(processes));
    qsort(copy, MAX_PROCESSES, sizeof(Process), compareCPU);
    showProcessesArray(copy, MAX_PROCESSES);
}

void showProcessesSortedByMem() {
    Process copy[MAX_PROCESSES];
    memcpy(copy, processes, sizeof(processes));
    qsort(copy, MAX_PROCESSES, sizeof(Process), compareMem);
    showProcessesArray(copy, MAX_PROCESSES);
}

void filterByPID(int pid) {
    printf("PID\tNAME\t\tCPU(%%)\tMEM(MiB)\n");
    printf("---------------------------------------\n");
    for (int i = 0; i < MAX_PROCESSES; i++) {
        if (processes[i].pid == pid) {
            printf("%d\t%-10s\t%.2f\t%.2f\n",
                   processes[i].pid,
                   processes[i].name,
                   processes[i].cpu,
                   processes[i].mem);
        }
    }
}

void filterByName(const char *name) {
    printf("PID\tNAME\t\tCPU(%%)\tMEM(MiB)\n");
    printf("---------------------------------------\n");
    for (int i = 0; i < MAX_PROCESSES; i++) {
        if (strstr(processes[i].name, name) != NULL) {
            printf("%d\t%-10s\t%.2f\t%.2f\n",
                   processes[i].pid,
                   processes[i].name,
                   processes[i].cpu,
                   processes[i].mem);
        }
    }
}
