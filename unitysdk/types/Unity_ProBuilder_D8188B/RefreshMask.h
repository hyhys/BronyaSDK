#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct RefreshMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46305u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RefreshMask : ::System::Int32 {
    UV = 1,
    Colors = 2,
    Normals = 4,
    Tangents = 8,
    Collisions = 16,
    Bounds = 22,
    All = 31,
};
static_assert(sizeof(RefreshMask) == 0x4, "RefreshMask enum size mismatch");
} // namespace UnityEngine::ProBuilder
