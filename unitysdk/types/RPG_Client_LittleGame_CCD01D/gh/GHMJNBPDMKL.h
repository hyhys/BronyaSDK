#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingTREventType.h"

namespace offsets {
struct GHMJNBPDMKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44577u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICGACGKHFEO = 0x0u;
    static constexpr ::std::size_t kField_PCDKDCOHFJH = 0x4u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x8u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0xCu;
    static constexpr ::std::size_t kField_HOCMHABKLGJ = 0x10u;
    static constexpr ::std::size_t kField_AFDPBOGNLCB = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHMJNBPDMKL_TypeDefinitionIndex = 44577u;
#pragma pack(push, 1)
struct GHMJNBPDMKL {
    ::System::UInt32 ICGACGKHFEO; // 0x0
    ::System::UInt32 PCDKDCOHFJH; // 0x4
    ::RPG::GameCore::B51RacingTREventType GMPGDEINODK; // 0x8
    ::System::UInt32 NALMBOOCCIN; // 0xC
    ::System::UInt32 HOCMHABKLGJ; // 0x10
    ::System::Single AFDPBOGNLCB; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHMJNBPDMKL) == 0x18, "GHMJNBPDMKL size mismatch");
static_assert(offsetof(GHMJNBPDMKL, ICGACGKHFEO) == 0x0, "GHMJNBPDMKL.ICGACGKHFEO offset mismatch");
static_assert(offsetof(GHMJNBPDMKL, PCDKDCOHFJH) == 0x4, "GHMJNBPDMKL.PCDKDCOHFJH offset mismatch");
static_assert(offsetof(GHMJNBPDMKL, GMPGDEINODK) == 0x8, "GHMJNBPDMKL.GMPGDEINODK offset mismatch");
static_assert(offsetof(GHMJNBPDMKL, NALMBOOCCIN) == 0xC, "GHMJNBPDMKL.NALMBOOCCIN offset mismatch");
static_assert(offsetof(GHMJNBPDMKL, HOCMHABKLGJ) == 0x10, "GHMJNBPDMKL.HOCMHABKLGJ offset mismatch");
static_assert(offsetof(GHMJNBPDMKL, AFDPBOGNLCB) == 0x14, "GHMJNBPDMKL.AFDPBOGNLCB offset mismatch");
UNITYSDK_DIAG_POP
