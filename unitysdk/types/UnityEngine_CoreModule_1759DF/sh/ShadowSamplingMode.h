#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ShadowSamplingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4725u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShadowSamplingMode : ::System::Int32 {
    CompareDepths = 0,
    RawDepth = 1,
    None = 2,
};
static_assert(sizeof(ShadowSamplingMode) == 0x4, "ShadowSamplingMode enum size mismatch");
} // namespace UnityEngine::Rendering
