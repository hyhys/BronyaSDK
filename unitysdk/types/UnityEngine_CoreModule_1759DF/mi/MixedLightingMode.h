#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct MixedLightingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4160u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MixedLightingMode : ::System::Int32 {
    IndirectOnly = 0,
    Shadowmask = 2,
    Subtractive = 1,
};
static_assert(sizeof(MixedLightingMode) == 0x4, "MixedLightingMode enum size mismatch");
} // namespace UnityEngine
