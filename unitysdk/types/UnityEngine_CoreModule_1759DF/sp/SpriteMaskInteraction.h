#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SpriteMaskInteraction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4413u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpriteMaskInteraction : ::System::Int32 {
    None = 0,
    VisibleInsideMask = 1,
    VisibleOutsideMask = 2,
};
static_assert(sizeof(SpriteMaskInteraction) == 0x4, "SpriteMaskInteraction enum size mismatch");
} // namespace UnityEngine
