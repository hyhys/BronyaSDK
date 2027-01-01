#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGarbageBinOnRollToAnother_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17476u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimGarbageBinOnRollToAnother : ::System::Int32 {
    KillAnother = 0,
    RollAnotherAndKillSelf = 1,
};
static_assert(sizeof(FiveDimGarbageBinOnRollToAnother) == 0x4, "FiveDimGarbageBinOnRollToAnother enum size mismatch");
} // namespace RPG::GameCore
