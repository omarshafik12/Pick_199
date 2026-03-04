#include "vector_db.h"
#include <stdlib.h>
#include <stdint.h>

// Memory Pooling method described here: https://www.youtube.com/watch?v=S7TPgGCZdeU&t=1s

// Contingent on knowing how many players beforehand to know size of pool
#define Player_Data_POINTS 1000 //Place holder value
static NFL_Player msg_pool[Player_Data_POINTS];

NFL_Player* memory_allocation(){
    for (int i = 0; i < Player_Data_POINTS; i++){
        if (!msg_pool[i].is_used){
            msg_pool[i].is_used = true;
            return &msg_pool[i]; // returns address to pointer
        }
    }
    return NULL;
}