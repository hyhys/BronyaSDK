#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct LKGIMGKIFFI__FKHBDGDPABP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80337u;
    static constexpr ::std::size_t kSize = 0x84u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLDLLPECLCH = 0x0u;
    static constexpr ::std::size_t kField_MLIJIBFKHHD = 0x4u;
    static constexpr ::std::size_t kField_POELNEBEGMA = 0x10u;
    static constexpr ::std::size_t kField_JOILBOGPKAI = 0x20u;
    static constexpr ::std::size_t kField_LNKMDAEJMIC = 0x2Cu;
    static constexpr ::std::size_t kField_HDKKAKPBOIG = 0x3Cu;
    static constexpr ::std::size_t kField_CGGLFJNOCND = 0x48u;
    static constexpr ::std::size_t kField_PGJPJLJOGFN = 0x58u;
    static constexpr ::std::size_t kField_HFGBIIMDCKJ = 0x64u;
    static constexpr ::std::size_t kField_KIPHBFELDDI = 0x74u;
    static constexpr ::std::size_t kField_BCCFODFKLDG = 0x78u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKGIMGKIFFI__FKHBDGDPABP_TypeDefinitionIndex = 80337u;
#pragma pack(push, 1)
struct LKGIMGKIFFI__FKHBDGDPABP {
    ::System::Boolean NLDLLPECLCH; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Vector3 MLIJIBFKHHD; // 0x4
    ::UnityEngine::Quaternion POELNEBEGMA; // 0x10
    ::UnityEngine::Vector3 JOILBOGPKAI; // 0x20
    ::UnityEngine::Quaternion LNKMDAEJMIC; // 0x2C
    ::UnityEngine::Vector3 HDKKAKPBOIG; // 0x3C
    ::UnityEngine::Quaternion CGGLFJNOCND; // 0x48
    ::UnityEngine::Vector3 PGJPJLJOGFN; // 0x58
    ::UnityEngine::Quaternion HFGBIIMDCKJ; // 0x64
    ::System::Single KIPHBFELDDI; // 0x74
    ::UnityEngine::Vector3 BCCFODFKLDG; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKGIMGKIFFI__FKHBDGDPABP) == 0x84, "LKGIMGKIFFI__FKHBDGDPABP size mismatch");
static_assert(offsetof(LKGIMGKIFFI__FKHBDGDPABP, NLDLLPECLCH) == 0x0, "LKGIMGKIFFI__FKHBDGDPABP.NLDLLPECLCH offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__FKHBDGDPABP, MLIJIBFKHHD) == 0x4, "LKGIMGKIFFI__FKHBDGDPABP.MLIJIBFKHHD offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__FKHBDGDPABP, POELNEBEGMA) == 0x10, "LKGIMGKIFFI__FKHBDGDPABP.POELNEBEGMA offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__FKHBDGDPABP, JOILBOGPKAI) == 0x20, "LKGIMGKIFFI__FKHBDGDPABP.JOILBOGPKAI offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__FKHBDGDPABP, LNKMDAEJMIC) == 0x2C, "LKGIMGKIFFI__FKHBDGDPABP.LNKMDAEJMIC offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__FKHBDGDPABP, HDKKAKPBOIG) == 0x3C, "LKGIMGKIFFI__FKHBDGDPABP.HDKKAKPBOIG offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__FKHBDGDPABP, CGGLFJNOCND) == 0x48, "LKGIMGKIFFI__FKHBDGDPABP.CGGLFJNOCND offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__FKHBDGDPABP, PGJPJLJOGFN) == 0x58, "LKGIMGKIFFI__FKHBDGDPABP.PGJPJLJOGFN offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__FKHBDGDPABP, HFGBIIMDCKJ) == 0x64, "LKGIMGKIFFI__FKHBDGDPABP.HFGBIIMDCKJ offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__FKHBDGDPABP, KIPHBFELDDI) == 0x74, "LKGIMGKIFFI__FKHBDGDPABP.KIPHBFELDDI offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__FKHBDGDPABP, BCCFODFKLDG) == 0x78, "LKGIMGKIFFI__FKHBDGDPABP.BCCFODFKLDG offset mismatch");
UNITYSDK_DIAG_POP
