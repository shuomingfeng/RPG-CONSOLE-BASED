#include "initialsetup.h"
#include <iostream>

int main()
{
    gamesetup();
    //player stats
    int current_player_hp{ playerStats::hp };
    int current_player_atk{ playerStats::atk };
    int current_player_def{ playerStats::def };
    int current_player_mana{ playerStats::mana };
    double current_player_crit{ playerStats::crit};
    std::string player_name{ getUserName() };
    //enemy stats
    int current_enemy_hp{ enemyStats::hp };
    int current_enemy_atk{ enemyStats::atk };
    int current_enemy_def{ enemyStats::def };
    int current_enemy_mana{ enemyStats::mana };
    double current_enemy_crit{ enemyStats::crit };
    
    //main game loop

    
}


