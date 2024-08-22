// DESCRIPTION: Simulating the NPC Runtime
// STATE: A piece of Shit

#include <common.h>
#include <engine/engine.h>
#include <monitor/monitor.h>
#include <sim/verilator_sim.h>
#include <state.h>
#include <utils.h>

int main(int argc, char *argv[], char **env) {
    Log(ANSI_FG_RED
        "[NOTE] Some RV architecture programs may write uninitialized values "
        "​​into general-purpose registers when operating memory. Since the "
        "initial memory value of DUT is 0, the initial memory value of RET is "
        "a fixed pseudo-random number. When using Difftest, please turn off "
        "the \"Memory Configuration --- Initialize the memory with random "
        "values\" option in NEMU so "
        "that you can use the Difftest function "
        "normally." ANSI_NONE);
    /* Initialize the monitor */
    // #ifdef CONFIG_TARGET_AM
    //     am_init_monitor();
    // #else
    init_monitor(argc, argv);
    // #endif

    /* Start engine */
    engine_start();

    return is_exit_status_bad();
}
