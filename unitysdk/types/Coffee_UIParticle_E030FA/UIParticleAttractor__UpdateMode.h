#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Coffee::UIExtensions {
namespace offsets {
struct UIParticleAttractor__UpdateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41529u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UIParticleAttractor__UpdateMode : ::System::Int32 {
    Normal = 0,
    UnscaledTime = 1,
};
static_assert(sizeof(UIParticleAttractor__UpdateMode) == 0x4, "UIParticleAttractor__UpdateMode enum size mismatch");
} // namespace Coffee::UIExtensions
