#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierHitEffectStacking_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25883u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierHitEffectStacking : ::System::Int32 {
    Unknow = 0,
    HighestPriority = 1,
    Multiple = 2,
};
static_assert(sizeof(ModifierHitEffectStacking) == 0x4, "ModifierHitEffectStacking enum size mismatch");
} // namespace RPG::GameCore
