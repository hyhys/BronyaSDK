#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DrawRendererFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4759u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrawRendererFlags : ::System::Int32 {
    None = 0,
    EnableDynamicBatching = 1,
    EnableInstancing = 2,
};
static_assert(sizeof(DrawRendererFlags) == 0x4, "DrawRendererFlags enum size mismatch");
} // namespace UnityEngine::Rendering
