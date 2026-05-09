#include <psp2/kernel/processmgr.h>
#include <stdio.h>

int main(int argc, char *argv[]) {
    printf("Hello, PS Vita! []\n");
    fflush(stdout); // Ensure output flushes to debug log
    sceKernelExitProcess(0);
    return 0;
}
