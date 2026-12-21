#include "RoomDispatch.h"
#include <iostream>

int main()
{
    std::vector<RoomLoad> rooms
    {
        {{31, "Library"}, 5},
        {{10, "Library"}, 5},
        {{24, "Computer Lab"}, 5}
    };

    buildRoomHeap(rooms);

    while(!rooms.empty())
    {
        auto room = takeBusiest(rooms);
        std::cout << room->room.id << " | "
                  << room->room.location << " | "
                  << room->openRequests << '\n';
    }
}