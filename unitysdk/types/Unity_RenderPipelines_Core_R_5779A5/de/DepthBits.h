#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DepthBits_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37265u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DepthBits : ::System::Int32 {
    None = 0,
    Depth8 = 8,
    Depth16 = 16,
    Depth24 = 24,
    Depth32 = 32,
};
static_assert(sizeof(DepthBits) == 0x4, "DepthBits enum size mismatch");
} // namespace UnityEngine::Rendering
