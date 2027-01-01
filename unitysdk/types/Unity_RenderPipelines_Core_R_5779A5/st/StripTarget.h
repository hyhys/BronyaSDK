#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct StripTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37292u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StripTarget : ::System::Int32 {
    None = 0,
    Release = 1,
};
static_assert(sizeof(StripTarget) == 0x4, "StripTarget enum size mismatch");
} // namespace UnityEngine::Rendering
