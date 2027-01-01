#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicUnitCounterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10922u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMagicUnitCounterType : ::System::Int32 {
    None = 0,
    KillEliteMonsterNum = 1,
    KillMonsterNum = 2,
};
static_assert(sizeof(RogueMagicUnitCounterType) == 0x4, "RogueMagicUnitCounterType enum size mismatch");
} // namespace RPG::GameCore
