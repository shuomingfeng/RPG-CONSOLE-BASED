#ifndef initial_setup_H   
#define initial_setup_H
#include <string>
namespace playerStats
{
    constexpr int hp{ 100 };
    constexpr int atk{ 20 };
    constexpr int def{ 5 };
    constexpr int mana{ 50 };
    constexpr double crit{ 1.5 };
}
namespace enemyStats
{
    constexpr int hp{ 80 };
    constexpr int atk{ 15 };
    constexpr int def{ 3 };
    constexpr int mana{ 0 };
    constexpr double crit{ 1.25 };
}
void gamesetup();
std::string getUserName();






#endif
