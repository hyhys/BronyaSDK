#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Coffee::UIExtensions {
namespace offsets {
struct UIParticle__PositionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41524u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIParticle__PositionMode : ::System::Int32 {
    Relative = 0,
    Absolute = 1,
};
static_assert(sizeof(UIParticle__PositionMode) == 0x4, "UIParticle__PositionMode enum size mismatch");
} // namespace Coffee::UIExtensions
