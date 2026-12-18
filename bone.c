#include <stdio.h>
#include <stdlib.h>

void put(char *arg) {
    printf("%s", (char*)arg);
}

void sys(char *arg) {
    system((char*)arg);
}

void newline(char *arg) {
    putchar('\n');    
}

typedef struct {
    const char* name;
    void (*func)(char* args);
    int size_args;
} instr;

instr comms[] = {
    (instr){"put", put, 1},
    (instr){"sys", sys, 1},
    (instr){"nln", newline, 0}
};

int main() {
    comms[0].func((char*)"Hello, World!");
    comms[2].func((char*)0);
    return 0;
}
