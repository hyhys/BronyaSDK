#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EAGIGDPAHOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69425u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCLIFKACIJD = 0x0u;
    static constexpr ::std::size_t kField_EEOFBAIGBKK = 0x4u;
    static constexpr ::std::size_t kField_MLDLOJJBIJD = 0x8u;
    static constexpr ::std::size_t kField_GKDCPNLOLNF = 0xCu;
    static constexpr ::std::size_t kField_OFNNJJNAHHH = 0x10u;
    static constexpr ::std::size_t kField_EEJAOGHGIOJ = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAGIGDPAHOB_TypeDefinitionIndex = 69425u;
#pragma pack(push, 1)
struct EAGIGDPAHOB {
    ::System::UInt32 JCLIFKACIJD; // 0x0
    ::System::UInt32 EEOFBAIGBKK; // 0x4
    ::System::UInt32 MLDLOJJBIJD; // 0x8
    ::System::UInt32 GKDCPNLOLNF; // 0xC
    ::System::UInt32 OFNNJJNAHHH; // 0x10
    ::System::UInt32 EEJAOGHGIOJ; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAGIGDPAHOB) == 0x18, "EAGIGDPAHOB size mismatch");
static_assert(offsetof(EAGIGDPAHOB, JCLIFKACIJD) == 0x0, "EAGIGDPAHOB.JCLIFKACIJD offset mismatch");
static_assert(offsetof(EAGIGDPAHOB, EEOFBAIGBKK) == 0x4, "EAGIGDPAHOB.EEOFBAIGBKK offset mismatch");
static_assert(offsetof(EAGIGDPAHOB, MLDLOJJBIJD) == 0x8, "EAGIGDPAHOB.MLDLOJJBIJD offset mismatch");
static_assert(offsetof(EAGIGDPAHOB, GKDCPNLOLNF) == 0xC, "EAGIGDPAHOB.GKDCPNLOLNF offset mismatch");
static_assert(offsetof(EAGIGDPAHOB, OFNNJJNAHHH) == 0x10, "EAGIGDPAHOB.OFNNJJNAHHH offset mismatch");
static_assert(offsetof(EAGIGDPAHOB, EEJAOGHGIOJ) == 0x14, "EAGIGDPAHOB.EEJAOGHGIOJ offset mismatch");
UNITYSDK_DIAG_POP
