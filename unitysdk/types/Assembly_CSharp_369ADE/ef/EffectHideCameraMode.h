#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EffectHideCameraMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73214u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EffectHideCameraMode : ::System::Int32 {
    None = 0,
    Perspective = 1,
    Orthographic = 2,
};
static_assert(sizeof(EffectHideCameraMode) == 0x4, "EffectHideCameraMode enum size mismatch");
} // namespace RPG::Client
