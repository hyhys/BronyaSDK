#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55921u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleModeType : ::System::Int32 {
    None = 0,
    RtBattle = 1,
    RtDefence = 2,
};
static_assert(sizeof(BattleModeType) == 0x4, "BattleModeType enum size mismatch");
} // namespace RPG::GameCore
