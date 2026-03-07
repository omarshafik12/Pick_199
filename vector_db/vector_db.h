#ifndef VECTOR_DB_H
#define VECTOR_DB_H

#include <stdbool.h>
#include <stdio.h>
#include <stdint.h>

//Will fill out when data is decided upon and gathered
typedef struct{
    char player_name[64];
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