#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct EnabledOrientation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4117u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnabledOrientation : ::System::Int32 {
    kAutorotateToPortrait = 1,
    kAutorotateToPortraitUpsideDown = 2,
    kAutorotateToLandscapeLeft = 4,
    kAutorotateToLandscapeRight = 8,
};
static_assert(sizeof(EnabledOrientation) == 0x4, "EnabledOrientation enum size mismatch");
} // namespace UnityEngine
