#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AkCommonUserSettings__SpatialAudioSettings__DiffractionFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46742u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AkCommonUserSettings__SpatialAudioSettings__DiffractionFlags : ::System::Int32 {
    UseBuiltInParam = 1,
    UseObstruction = 2,
    CalcEmitterVirtualPosition = 8,
};
static_assert(sizeof(AkCommonUserSettings__SpatialAudioSettings__DiffractionFlags) == 0x4, "AkCommonUserSettings__SpatialAudioSettings__DiffractionFlags enum size mismatch");
