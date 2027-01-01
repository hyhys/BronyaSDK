#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct VFXTearClip__FaceTearState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49960u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VFXTearClip__FaceTearState : ::System::Int32 {
    None = 0,
    Single = 1,
    Flood = 2,
    FloodCover = 3,
};
static_assert(sizeof(VFXTearClip__FaceTearState) == 0x4, "VFXTearClip__FaceTearState enum size mismatch");
} // namespace RPGTools::Timeline
