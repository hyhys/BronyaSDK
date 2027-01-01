#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FAAIANKBNBE__UseCameraAsStreamingCenterPosReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72364u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FAAIANKBNBE__UseCameraAsStreamingCenterPosReason : ::System::Int32 {
    FiveDim = 1,
    LittleGameSandbox = 2,
};
static_assert(sizeof(FAAIANKBNBE__UseCameraAsStreamingCenterPosReason) == 0x4, "FAAIANKBNBE__UseCameraAsStreamingCenterPosReason enum size mismatch");
