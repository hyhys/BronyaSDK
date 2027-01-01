#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Coffee::UIExtensions {
namespace offsets {
struct UIParticle__AutoScalingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41522u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIParticle__AutoScalingMode : ::System::Int32 {
    None = 0,
    UIParticle = 1,
    Transform = 2,
};
static_assert(sizeof(UIParticle__AutoScalingMode) == 0x4, "UIParticle__AutoScalingMode enum size mismatch");
} // namespace Coffee::UIExtensions
