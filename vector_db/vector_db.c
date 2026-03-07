#include "vector_db.h"
#include <stdlib.h>
#include <stdint.h>
#include <string.h>

//test cases for now
int main(){
    //Initalizing DB
    printf("Creating Initial DB Pool\n");
    if (!init_database_pool()){
        printf("Initialization failed");
        return 1;
    }

    //Asking for a blank slot
    NFL_Player* player = allocate_player();
    
    if (player != NULL){
        //populating structure name & indiciating it is true
        strncpy(player -> player_name, "Tom Brady", sizeof(player -> player_name) - 1);
        player -> player_name[sizeof(player -> player_name) - 1] = '\0';
        player -> is_used = true;
    }

    //repeat but for a second player
    NFL_Player *player2 = allocate_player();
    if (player2 != NULL){
        strncpy(player2 -> player_name, "Julian", sizeof(player2 -> player_name) - 1);
        player2 -> player_name[sizeof(player2 -> player_name) - 1] = '\0';
        player2 -> is_used = true;
    }

    //Print statement test cases
    printf("Player 1 memory location: %p\n", player);
    printf("Player 2 memory location: %p\n", player2);
    printf("Player 1 name: %s\n", player -> player_name);
    printf("Player 2 name: %s\n", player2 -> player_name);

    //Shut down and RAM clean up
    free_database_pool();
    return 0;
}

/* Current Stage:
    - Currently have an allocated segment of heap memory
    - Within it are the structs with data still undefinied
    - Initial definition of a HNSW Node
    - In the next branch hnsw-layer-0 will proceed to define data points per player, normalize said data points, and truly build initial db with the HNSW architecture
*/

