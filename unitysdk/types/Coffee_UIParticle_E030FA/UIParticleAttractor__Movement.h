#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Coffee::UIExtensions {
namespace offsets {
struct UIParticleAttractor__Movement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41528u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIParticleAttractor__Movement : ::System::Int32 {
    Linear = 0,
    Smooth = 1,
    Sphere = 2,
};
static_assert(sizeof(UIParticleAttractor__Movement) == 0x4, "UIParticleAttractor__Movement enum size mismatch");
} // namespace Coffee::UIExtensions
