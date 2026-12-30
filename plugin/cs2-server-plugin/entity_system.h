#pragma once

#include <cstdint>

#include "entity2/entityidentity.h"

// The active entity system: server-side in live games, client-side during demo playback.
uint8_t* GetEntitySystem();

CEntityIdentity* GetEntityIdentity(uint8_t* entitySystem, int index);

void LogEntitySystemState();
