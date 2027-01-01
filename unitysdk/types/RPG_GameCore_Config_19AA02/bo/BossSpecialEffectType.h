#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BossSpecialEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16568u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BossSpecialEffectType : ::System::Int32 {
    SwapAreaSum = 0,
    Huahuo = 1,
};
static_assert(sizeof(BossSpecialEffectType) == 0x4, "BossSpecialEffectType enum size mismatch");
} // namespace RPG::GameCore
