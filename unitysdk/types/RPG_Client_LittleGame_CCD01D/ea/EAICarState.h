#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct EAICarState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44537u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAICarState : ::System::Int32 {
    BehindPlayer = 0,
    AheadOfPlayer = 1,
    OvertakeProtection = 2,
    Overtaken = 3,
    OvertakenRecovery = 4,
};
static_assert(sizeof(EAICarState) == 0x4, "EAICarState enum size mismatch");
} // namespace RPG::Client::LittleGame::RoadRash
