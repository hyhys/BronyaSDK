#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct StereoTargetEyeMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4151u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StereoTargetEyeMask : ::System::Int32 {
    None = 0,
    Left = 1,
    Right = 2,
    Both = 3,
};
static_assert(sizeof(StereoTargetEyeMask) == 0x4, "StereoTargetEyeMask enum size mismatch");
} // namespace UnityEngine
