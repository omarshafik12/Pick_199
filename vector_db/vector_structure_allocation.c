#include "vector_db.h"
#include <stdlib.h>
#include <stdint.h>

// Memory Pooling method described here: https://www.youtube.com/watch?v=S7TPgGCZdeU&t=1s

// Contingent on knowing how many players beforehand to know size of pool
#define Player_Data_POINTS 30000 //Place holder value
static NFL_Player msg_pool[Player_Data_POINTS];

bool init_database_pool(){
    msg_pool = (NFL_Player*)malloc(Player_Data_POINTS * sizeof(NFL_Player) * Player_Data_POINTS);

    //If 30000 * NFL Player Struct size unavailiable then return false
    if(msg_pool == NULL){
        return false;
    }

    //Iinitializing everything to unused
    for (int i = 0; i < Player_Data_POINTS; i++){
        msg_pool[i].is_used = false;
    }
    return true;
}

// Allows clean up of the entire database
void free_database_pool(){
    free(msg_pool);
}

//Allocation of individuals
NFL_Player* allocate_player(){

    // Simple stop if overloaded
    if (current_index >= Player_Data_POINTS){
        printf("DB is full\n");
        return NULL;
    }

    //saying this player is associated with this block
    NFL_Player* player = &msg_pool[current_index];

    //set to true and update index
    player->is_used = true;
    current_index++;
    
    return player;
}
