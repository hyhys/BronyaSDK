#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct SmoothMask__SoftRangeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6873u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SmoothMask__SoftRangeType : ::System::Int32 {
    Relative = 0,
    Pixel = 1,
};
static_assert(sizeof(SmoothMask__SoftRangeType) == 0x4, "SmoothMask__SoftRangeType enum size mismatch");
} // namespace UnityEngine::UI
