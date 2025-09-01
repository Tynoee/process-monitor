#ifndef PROCESS_H
#define PROCESS_H

#define MAX_PROCESSES 10

typedef struct {
    int pid;
    char name[32];
    float cpu;   // CPU usage in %
    float mem;   // Memory usage in MiB
} Process;

void initProcesses();
void updateProcesses();
void showProcesses();
void showProcessesSortedByCPU();
void showProcessesSortedByMem();
void filterByPID(int pid);
void filterByName(const char *name);

#endif
