#pragma once
namespace Gen7Follower3gx {
bool EnsureFollowerArena();
bool IsCompactArena();
const char* GetFollowerArenaStatus();
unsigned int GetFollowerArenaCapacity();
}
extern "C" void* Follower3gx_GetDedicatedArenaHeap();
