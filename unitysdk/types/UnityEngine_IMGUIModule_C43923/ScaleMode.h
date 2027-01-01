#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ScaleMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5188u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ScaleMode : ::System::Int32 {
    StretchToFill = 0,
    ScaleAndCrop = 1,
    ScaleToFit = 2,
};
static_assert(sizeof(ScaleMode) == 0x4, "ScaleMode enum size mismatch");
} // namespace UnityEngine
