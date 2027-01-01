#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkDiffractionFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46637u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkDiffractionFlags : ::System::Int32 {
    DiffractionFlags_UseBuiltInParam = 1,
    DiffractionFlags_UseObstruction = 2,
    DiffractionFlags_CalcEmitterVirtualPosition = 8,
    DefaultDiffractionFlags = 11,
};
static_assert(sizeof(AkDiffractionFlags) == 0x4, "AkDiffractionFlags enum size mismatch");
