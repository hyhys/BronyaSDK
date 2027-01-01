#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingBattleBulletType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16228u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingBattleBulletType : ::System::Int32 {
    Arrow = 0,
    LightBeam = 1,
    MagicMissile = 2,
    Ray = 3,
};
static_assert(sizeof(ChenLingBattleBulletType) == 0x4, "ChenLingBattleBulletType enum size mismatch");
} // namespace RPG::GameCore
