#ifndef COMMANDS_H
#define COMMANDS_H

typedef float (*PiFunc)(int);
typedef int *(*SortFunc)(int *, int);

int run_command(int cmd, PiFunc pi, SortFunc sort);

#endif
