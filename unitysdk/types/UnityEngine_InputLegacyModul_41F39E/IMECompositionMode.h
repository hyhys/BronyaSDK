#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct IMECompositionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5798u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IMECompositionMode : ::System::Int32 {
    Auto = 0,
    On = 1,
    Off = 2,
};
static_assert(sizeof(IMECompositionMode) == 0x4, "IMECompositionMode enum size mismatch");
} // namespace UnityEngine
