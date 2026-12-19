#include <complex.h>
#include <stdio.h>
#include <stdlib.h>

int vars[64];
int countvar;

void put(char *arg) {
    printf("%s", (char*)arg);
}

void sys(char *arg) {
    system((char*)arg);
}

void newline(char *arg) {
    putchar('\n');    
}

void ret(char *arg) {
    exit(atoi(arg));
}

void newvar(char *arg) {
    vars[countvar] = atoi(arg);
    countvar++;
}

void putvar(char *arg) {
    printf("%d", vars[atoi(arg)]);
}

typedef struct {
    const char* name;
    void (*func)(char* args);
    int size_args;
} instr;

instr comms[] = {
    (instr){"put", put, 1},
    (instr){"sys", sys, 1},
    (instr){"nln", newline, 0},
    (instr){"ret", ret, 1},
    (instr){"var", newvar, 1},
    (instr){"putv", putvar, 1}
};

int main() {
    comms[0].func("Hello, World!");
    comms[2].func(0);
    comms[4].func("1077");
    comms[5].func("0");
    comms[2].func(0);
    comms[3].func("0");
}
