#pragma once
#include<cstdint>
enum class Side {Buy,Sell};
struct Order{
    Side side;
    uint64_t priceTicks,quantity,id,timestamp;
};

struct Trade{
    uint64_t makerId,takerId,quantity,timestamp,priceTicks;

};
