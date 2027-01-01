#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct StripPlatform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37291u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StripPlatform : ::System::Int32 {
    None = 0,
    PC = 1,
    iOS = 2,
    Android = 4,
    PS5 = 8,
};
static_assert(sizeof(StripPlatform) == 0x4, "StripPlatform enum size mismatch");
} // namespace UnityEngine::Rendering
