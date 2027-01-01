#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct LightCollection__LightMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54037u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LightCollection__LightMode : ::System::Int32 {
    Realtime = 0,
    Baked = 1,
};
static_assert(sizeof(LightCollection__LightMode) == 0x4, "LightCollection__LightMode enum size mismatch");
} // namespace RPG::CustomRP
