#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct VFXTearClip__EyeTearState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49959u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VFXTearClip__EyeTearState : ::System::Int32 {
    None = 0,
    Small = 1,
    Big = 2,
};
static_assert(sizeof(VFXTearClip__EyeTearState) == 0x4, "VFXTearClip__EyeTearState enum size mismatch");
} // namespace RPGTools::Timeline
