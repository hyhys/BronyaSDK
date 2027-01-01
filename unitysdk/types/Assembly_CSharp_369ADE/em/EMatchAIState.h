#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EMatchAIState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60810u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EMatchAIState : ::System::Int32 {
    Drive = 0,
    ChaseDelay = 1,
    Chase = 2,
    SprintYield = 3,
};
static_assert(sizeof(EMatchAIState) == 0x4, "EMatchAIState enum size mismatch");
} // namespace RPG::GameCore
