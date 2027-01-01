#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BIJDPKCMABD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45030u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGAMDNMCMMA = 0x0u;
    static constexpr ::std::size_t kField_OJCGODCHLGC = 0x1u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIJDPKCMABD_TypeDefinitionIndex = 45030u;
#pragma pack(push, 1)
struct BIJDPKCMABD {
    ::System::Boolean MGAMDNMCMMA; // 0x0
    ::System::Boolean OJCGODCHLGC; // 0x1
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIJDPKCMABD) == 0x2, "BIJDPKCMABD size mismatch");
static_assert(offsetof(BIJDPKCMABD, MGAMDNMCMMA) == 0x0, "BIJDPKCMABD.MGAMDNMCMMA offset mismatch");
static_assert(offsetof(BIJDPKCMABD, OJCGODCHLGC) == 0x1, "BIJDPKCMABD.OJCGODCHLGC offset mismatch");
UNITYSDK_DIAG_POP
