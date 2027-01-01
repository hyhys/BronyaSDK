#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StanceState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60112u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StanceState : ::System::Int32 {
    Normal = 0,
    Break = 1,
    RedStance = 2,
    RedStanceBreak = 3,
};
static_assert(sizeof(StanceState) == 0x4, "StanceState enum size mismatch");
} // namespace RPG::GameCore
