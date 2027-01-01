#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct MSAASamples_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37266u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MSAASamples : ::System::Int32 {
    None = 1,
    MSAA2x = 2,
    MSAA4x = 4,
    MSAA8x = 8,
};
static_assert(sizeof(MSAASamples) == 0x4, "MSAASamples enum size mismatch");
} // namespace UnityEngine::Rendering
