#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct EAIBehindBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44538u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAIBehindBehavior : ::System::Int32 {
    DoNothing = 0,
    SpeedUp = 1,
    Buff = 2,
};
static_assert(sizeof(EAIBehindBehavior) == 0x4, "EAIBehindBehavior enum size mismatch");
} // namespace RPG::Client::LittleGame::RoadRash
