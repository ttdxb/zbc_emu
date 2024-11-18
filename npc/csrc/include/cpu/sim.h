#ifndef __CPU_SIM_H__
#define __CPU_SIM_H__

#include "stdint.h"
//extern "C" {
    void sim_once();
    void sim_close();
    void update_npcreg_data();
    int get_npcpc_data();
    int get_is_pcupdate_time_data();
    // int get_pc_to_exu_ready_data();
    // int get_pc_current_state_data();
    void evaldump();
//}
#endif