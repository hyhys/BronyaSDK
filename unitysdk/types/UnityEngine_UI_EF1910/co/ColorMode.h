#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct ColorMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6825u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ColorMode : ::System::Int32 {
    Single = 0,
    E2Ramp = 1,
    E4Ramp = 2,
};
static_assert(sizeof(ColorMode) == 0x4, "ColorMode enum size mismatch");
} // namespace UnityEngine::UI
