#ifndef VECTOR_DB_H
#define VECTOR_DB_H

#include <stdbool.h>
#include <stdio.h>
#include <stdint.h>

//Will fill out when data is decided upon and gathered
typedef enum { Pos_QB, Pos_WR, Pos_RB, Pos_TE, Pos_K, Pos_EDGE} Player_Position;
typedef struct{
    char player_name[64];

    //Combine stats since it is universal
    float combine_vector[5]; //Will update once data is reviewed

    //Union for better memory utilization
    union{
        struct { float epa; float cpoe; } qb_stats;
        struct { float yprr; float drop_rate; } wr_stats;
        struct { float yprr; float drop_rate; } rb_stats;
        struct { float prwr; int pressures; } edge_stats;
    } position_data;
    
    uint8_t usage_ppa;
    bool is_used;
} NFL_Player;


//Database nodes
typedef struct HNSW_Node{
    NFL_Player* player_data; // Here we point to the NFL_Player
    struct HNSW_Node** neighbors; // an array of pointers pointing to neighbors
    size_t num_neighbors; // number of neighbors
} HNSW_Node;

// Initial DB management functions
bool init_database_pool();
NFL_Player* allocate_player();
void free_database_pool();
#endif // VECTOR_DB_H