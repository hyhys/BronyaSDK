#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BattleViewModeLightInitData__TabType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75336u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleViewModeLightInitData__TabType : ::System::Int32 {
    None = 0,
    Detail = 1,
    Skill = 2,
    LightCone = 3,
};
static_assert(sizeof(BattleViewModeLightInitData__TabType) == 0x4, "BattleViewModeLightInitData__TabType enum size mismatch");
} // namespace RPG::Client
