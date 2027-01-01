#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct CNEKNGIFAPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74276u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDIOKMBOKCK = 0x0u;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x4u;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x10u;
    static constexpr ::std::size_t kField_KMPIPOGCGDD = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNEKNGIFAPK_TypeDefinitionIndex = 74276u;
#pragma pack(push, 1)
struct CNEKNGIFAPK {
    ::System::Boolean JDIOKMBOKCK; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Vector3 BHCMCMADHBF; // 0x4
    ::UnityEngine::Vector3 JFAGECNFHJL; // 0x10
    ::System::Boolean KMPIPOGCGDD; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNEKNGIFAPK) == 0x20, "CNEKNGIFAPK size mismatch");
static_assert(offsetof(CNEKNGIFAPK, JDIOKMBOKCK) == 0x0, "CNEKNGIFAPK.JDIOKMBOKCK offset mismatch");
static_assert(offsetof(CNEKNGIFAPK, BHCMCMADHBF) == 0x4, "CNEKNGIFAPK.BHCMCMADHBF offset mismatch");
static_assert(offsetof(CNEKNGIFAPK, JFAGECNFHJL) == 0x10, "CNEKNGIFAPK.JFAGECNFHJL offset mismatch");
static_assert(offsetof(CNEKNGIFAPK, KMPIPOGCGDD) == 0x1C, "CNEKNGIFAPK.KMPIPOGCGDD offset mismatch");
UNITYSDK_DIAG_POP
