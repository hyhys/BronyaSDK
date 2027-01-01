#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct Ak3DSpatializationMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46614u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Ak3DSpatializationMode : ::System::Int32 {
    AK_SpatializationMode_None = 0,
    AK_SpatializationMode_PositionOnly = 1,
    AK_SpatializationMode_PositionAndOrientation = 2,
};
static_assert(sizeof(Ak3DSpatializationMode) == 0x4, "Ak3DSpatializationMode enum size mismatch");
