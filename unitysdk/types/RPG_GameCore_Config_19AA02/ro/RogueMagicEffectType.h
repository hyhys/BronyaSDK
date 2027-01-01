#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RogueMagicEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10925u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RogueMagicEffectType : ::System::Int32 {
    None = 0,
    Stack = 1,
    Turn = 2,
    Field = 4,
};
static_assert(sizeof(RogueMagicEffectType) == 0x4, "RogueMagicEffectType enum size mismatch");
} // namespace RPG::GameCore
