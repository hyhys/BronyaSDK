#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct VisibleLightFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4783u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VisibleLightFlags : ::System::Int32 {
    IntersectsNearPlane = 1,
    IntersectsFarPlane = 2,
};
static_assert(sizeof(VisibleLightFlags) == 0x4, "VisibleLightFlags enum size mismatch");
} // namespace UnityEngine::Rendering
