#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct AOQuality_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4844u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AOQuality : ::System::Int32 {
    Low = 0,
    Medium = 1,
    High = 2,
    VeryHigh = 3,
};
static_assert(sizeof(AOQuality) == 0x4, "AOQuality enum size mismatch");
} // namespace UnityEngine::Rendering
