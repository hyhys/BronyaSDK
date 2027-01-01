#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BHPAGJNNOMM__VCameraType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72917u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BHPAGJNNOMM__VCameraType : ::System::Int32 {
    VCameraType_Normal = 0,
    VCameraType_NoFollowOrAim = 1,
    VCameraType_Dolly = 2,
    VCameraType_Freelook = 3,
    VCameraType_CRPVirtual = 4,
};
static_assert(sizeof(BHPAGJNNOMM__VCameraType) == 0x4, "BHPAGJNNOMM__VCameraType enum size mismatch");
