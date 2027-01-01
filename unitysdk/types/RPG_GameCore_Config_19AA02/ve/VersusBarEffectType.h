#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct VersusBarEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25832u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VersusBarEffectType : ::System::Int32 {
    Undefine = 0,
    Normal = 1,
    High = 2,
    Fever = 3,
};
static_assert(sizeof(VersusBarEffectType) == 0x4, "VersusBarEffectType enum size mismatch");
} // namespace RPG::GameCore
