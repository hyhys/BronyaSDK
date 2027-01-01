#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueGambleMachineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10909u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueGambleMachineType : ::System::Int32 {
    Unknown = 0,
    SlotMachine = 1,
    FortuneWheel = 2,
};
static_assert(sizeof(RogueGambleMachineType) == 0x4, "RogueGambleMachineType enum size mismatch");
} // namespace RPG::GameCore
