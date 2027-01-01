#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkFloorPlane_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46644u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkFloorPlane : ::System::Int32 {
    AkFloorPlane_XZ = 0,
    AkFloorPlane_XY = 1,
    AkFloorPlane_YZ = 2,
    AkFloorPlane_Default = 0,
};
static_assert(sizeof(AkFloorPlane) == 0x4, "AkFloorPlane enum size mismatch");
