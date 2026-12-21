#include <utility>
#include "RoomDispatch.h"

bool higherPriority(const RoomLoad& a, const RoomLoad& b)
{
	if(a.openRequests != b.openRequests)
	{
	    return a.openRequests > b.openRequests;
	}
	
	if(a.room.location != b.room.location)
	{
	    return a.room.location < b.room.location;
	}
	
	return a.room.id < b.room.id;
}

void siftDown(std::vector<RoomLoad>& heap, std::size_t parent)
{
    while(true)
	{
		std::size_t left = 2 * parent + 1;
		if(left >= heap.size())
		{
			return;
		}

		std::size_t best = left;
		std::size_t right = 2 * parent + 2;

		if(right < heap.size() && higherPriority(heap[right], heap[left]))
		{
			best = right;
		}

		if(higherPriority(heap[best], heap[parent]))
		{
			std::swap(heap[parent], heap[best]);
			parent = best;
		}

		else
		{
			break;
		}
	}
}

void buildRoomHeap(std::vector<RoomLoad>& rooms)
{
	for(std::size_t i = rooms.size() / 2; i > 0; --i)
	{
	    siftDown(rooms, i - 1);
	}
}

std::optional<RoomLoad> takeBusiest(std::vector<RoomLoad>& heap)
{
	if (heap.empty())
	{
		return std::nullopt;
	}

	RoomLoad busiest = heap[0];
	heap[0] = heap.back();
	heap.pop_back();

	if(!heap.empty())
	{
		siftDown(heap, 0);
	}

	return busiest;
}
