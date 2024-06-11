// DESCRIPTION: Include Module header, generated from Verilating "top.v"
// STATE: Wait  for Complite

#ifndef __VERILATOR_SIM_H__
#define __VERILATOR_SIM_H__

#include "VSimTop.h"
#include <common.h>
#include <memory/cache.h>
#include <stdio.h>
#include <verilated.h>
#include <verilated_vcd_c.h>
void sim_init();
void run_sim_module_cycle();
void reset_sim_module(int num);
void sim_final();
void debug_bus_req(int cmd, int id, uint64_t addr, int len, uint64_t data,
                   int strb, uint64_t user);
void debug_bus_stop();

#endif
