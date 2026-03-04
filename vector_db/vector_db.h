#ifndef VECTOR_DB_H
#define VECTOR_DB_H

#include <stdbool.h>

//Will fill out when data is decided upon and gathered
typedef struct{
    uint8_t usage_ppa;
    bool is_used;
} NFL_Player;

//Will fill out when data is decided upon and gathered
typedef struct {
    uint8_t usage_ppa;
    bool is_used;
} NFL_Prospect;

NFL_Player* memory_allocation();

#endif // VECTOR_DB_H