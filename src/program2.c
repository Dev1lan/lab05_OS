#include "commands.h"
#include <dlfcn.h>
#include <stdio.h>

typedef struct {
    void *handle;
    PiFunc pi;
    SortFunc sort;
} Library;

static int load_library(Library *lib, const char *path){
    void *handle = dlopen(path, RTLD_NOW);
    if (handle == NULL){
        fprintf(stderr, "%s\n", dlerror());
        return 0;
    }

    PiFunc pi = (PiFunc)dlsym(handle, "Pi");
    SortFunc sort = (SortFunc)dlsym(handle, "Sort");
    if (pi == NULL || sort == NULL){
        fprintf(stderr, "Pi or Sort missing in %s\n", path);
        dlclose(handle);
        return 0;
    }
    if (lib->handle != NULL){
        dlclose(lib->handle);
    }
    lib->handle = handle;
    lib->pi = pi;
    lib->sort = sort;
    return 1;
}

int main(void){
    const char *paths[] = {"./libimpl1.so", "./libimpl2.so"};
    int index = 0;
    Library lib = {0};
    if (!load_library(&lib, paths[index])){
        return 1;
    }

    int cmd;
    while (scanf("%d", &cmd) == 1){
        if (cmd == 0){
            if (load_library(&lib, paths[1 - index])){
                index = 1 - index;
                printf("Loaded %s\n", paths[index]);
            }
        } else if (!run_command(cmd, lib.pi, lib.sort)){
            break;
        }
    }

    dlclose(lib.handle);
    return 0;
}
