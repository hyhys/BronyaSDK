#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateEmergentBroadcastOverrideState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11908u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateEmergentBroadcastOverrideState : ::System::Int32 {
    None = 0,
    PreBattle = 1,
    PostBattle = 2,
};
static_assert(sizeof(FateEmergentBroadcastOverrideState) == 0x4, "FateEmergentBroadcastOverrideState enum size mismatch");
} // namespace RPG::GameCore
