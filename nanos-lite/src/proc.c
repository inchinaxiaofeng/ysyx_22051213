#include <proc.h>

#define MAX_NR_PROC 4

static PCB pcb[MAX_NR_PROC] __attribute__((used)) = {};
static PCB pcb_boot = {};
PCB *current = NULL;

void switch_boot_pcb() { current = &pcb_boot; }

void hello_fun(void *arg) {
    int j = 1;
    while (1) {
        Log("Hello World from Nanos-lite with arg '%p' for the %dth time!",
            (uintptr_t)arg, j);
        j++;
        yield();
    }
}

void init_proc() {
    switch_boot_pcb();

    // naive_uload(NULL, NULL);

    Log("Initializing processes...");

    // load program here
    // naive_uload(NULL, "/bin/dummy");
    // naive_uload(NULL, "/bin/hello");
    // naive_uload(NULL, "/bin/file-test");
    // naive_uload(NULL, "/bin/timer-test");
    // naive_uload(NULL, "/bin/event-test");
    // naive_uload(NULL, "/bin/bmp-test"); // FIXME @LEN
    // naive_uload(NULL, "/bin/fixedpt-test");
    // naive_uload(NULL, "/bin/nslider"); // FIXME @VGA&LEN
    // naive_uload(NULL, "/bin/menu"); // FIXME @VGA
    naive_uload(NULL, "/bin/nterm"); // FIXME @VGA
    // naive_uload(NULL, "/bin/bird"); // FIXME @VGA
}

Context *schedule(Context *prev) { return NULL; }
