#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct LightTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50599u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightTargetType : ::System::Int32 {
    AttachPoint = 0,
    Anchor = 1,
};
static_assert(sizeof(LightTargetType) == 0x4, "LightTargetType enum size mismatch");
} // namespace RPGTools::Timeline::VFX
