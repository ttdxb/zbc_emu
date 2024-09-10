#ifndef __CPU_SIM_H__
#define __CPU_SIM_H__

#include "stdint.h"
//extern "C" {
    void sim_once();
    void sim_close();
    void get_npcreg_data(uint32_t reg);
    int get_npcpc_data();
//}
#endif