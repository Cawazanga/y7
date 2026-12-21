#include <complex.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    const char *name;
    int value;
    int index;
} var;

var vars[64];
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
    int value;
    char *namevar;
    namevar = malloc(3);
    sscanf(arg, "%s = %d", namevar, &value);
    vars[countvar].value = value;
    vars[countvar].index = countvar;
    vars[countvar].name = namevar;
    countvar++;
}

void putvar(char *arg) {
    for (int i = 0; i < countvar; i++)
        if (strcmp(vars[i].name, arg) == 0)
            printf("%d", vars[i].value);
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
    comms[4].func("abc = 100");
    comms[5].func("abc");
    comms[2].func(0);
    comms[0].func("ls is ---");
    comms[2].func(0);
    comms[1].func("ls --version");
    comms[2].func(0);
    comms[3].func("0");
}
