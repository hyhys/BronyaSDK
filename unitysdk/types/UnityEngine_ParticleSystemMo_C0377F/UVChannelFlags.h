#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct UVChannelFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5309u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UVChannelFlags : ::System::Int32 {
    UV0 = 1,
    UV1 = 2,
    UV2 = 4,
    UV3 = 8,
};
static_assert(sizeof(UVChannelFlags) == 0x4, "UVChannelFlags enum size mismatch");
} // namespace UnityEngine::Rendering
