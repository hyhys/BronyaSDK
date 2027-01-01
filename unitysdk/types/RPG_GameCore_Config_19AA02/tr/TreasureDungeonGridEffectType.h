#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TreasureDungeonGridEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12948u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TreasureDungeonGridEffectType : ::System::Int32 {
    None = 0,
    LockAround = 1,
    ShowAtBegining = 2,
};
static_assert(sizeof(TreasureDungeonGridEffectType) == 0x4, "TreasureDungeonGridEffectType enum size mismatch");
} // namespace RPG::GameCore
