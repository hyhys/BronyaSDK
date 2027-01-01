#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AreaFedeGroup__AreaFadeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49215u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AreaFedeGroup__AreaFadeMode : ::System::Int32 {
    Off = 0,
    Inner = 1,
    Outer = 2,
};
static_assert(sizeof(AreaFedeGroup__AreaFadeMode) == 0x4, "AreaFedeGroup__AreaFadeMode enum size mismatch");
