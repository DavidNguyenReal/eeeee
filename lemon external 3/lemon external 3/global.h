#pragma once
#include <memory>
#include "communication.h"

inline std::unique_ptr<communication> comms = std::make_unique<communication>();