#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ShadowCastingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4711u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShadowCastingMode : ::System::Int32 {
    Off = 0,
    On = 1,
    TwoSided = 2,
    ShadowsOnly = 3,
};
static_assert(sizeof(ShadowCastingMode) == 0x4, "ShadowCastingMode enum size mismatch");
} // namespace UnityEngine::Rendering
