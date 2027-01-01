#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct UITopEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25834u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UITopEffectType : ::System::Int32 {
    InValid = 0,
    Trigger = 3,
    Hint = 4,
};
static_assert(sizeof(UITopEffectType) == 0x4, "UITopEffectType enum size mismatch");
} // namespace RPG::GameCore
