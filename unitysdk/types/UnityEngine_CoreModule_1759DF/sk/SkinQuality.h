#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SkinQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4166u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkinQuality : ::System::Int32 {
    Auto = 0,
    Bone1 = 1,
    Bone2 = 2,
    Bone4 = 4,
};
static_assert(sizeof(SkinQuality) == 0x4, "SkinQuality enum size mismatch");
} // namespace UnityEngine
