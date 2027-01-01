#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct DeformationQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4279u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeformationQuality : ::System::Int32 {
    Disable = 0,
    Medium = 1,
    High = 2,
};
static_assert(sizeof(DeformationQuality) == 0x4, "DeformationQuality enum size mismatch");
} // namespace UnityEngine
