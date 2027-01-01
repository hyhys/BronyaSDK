#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct NNKDKMBKFHC__JFKKBEBFJPI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55801u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PIFAKJFLGFH = 0x0u;
    static constexpr ::std::size_t kField_AJAMINBBCDP = 0x1u;
    static constexpr ::std::size_t kField_JCOLKPEOINO = 0x4u;
    static constexpr ::std::size_t kField_NLDLLPECLCH = 0x10u;
    static constexpr ::std::size_t kField_IJBAMMMBIOA = 0x11u;
    static constexpr ::std::size_t kField_OPMGDNNAEJF = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNKDKMBKFHC__JFKKBEBFJPI_TypeDefinitionIndex = 55801u;
#pragma pack(push, 1)
struct NNKDKMBKFHC__JFKKBEBFJPI {
    ::System::Boolean PIFAKJFLGFH; // 0x0
    ::System::Boolean AJAMINBBCDP; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::UnityEngine::Vector3 JCOLKPEOINO; // 0x4
    ::System::Boolean NLDLLPECLCH; // 0x10
    ::System::Boolean IJBAMMMBIOA; // 0x11
    ::std::uint8_t _pad_0x12[0x2];
    ::UnityEngine::Vector3 OPMGDNNAEJF; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNKDKMBKFHC__JFKKBEBFJPI) == 0x20, "NNKDKMBKFHC__JFKKBEBFJPI size mismatch");
static_assert(offsetof(NNKDKMBKFHC__JFKKBEBFJPI, PIFAKJFLGFH) == 0x0, "NNKDKMBKFHC__JFKKBEBFJPI.PIFAKJFLGFH offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__JFKKBEBFJPI, AJAMINBBCDP) == 0x1, "NNKDKMBKFHC__JFKKBEBFJPI.AJAMINBBCDP offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__JFKKBEBFJPI, JCOLKPEOINO) == 0x4, "NNKDKMBKFHC__JFKKBEBFJPI.JCOLKPEOINO offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__JFKKBEBFJPI, NLDLLPECLCH) == 0x10, "NNKDKMBKFHC__JFKKBEBFJPI.NLDLLPECLCH offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__JFKKBEBFJPI, IJBAMMMBIOA) == 0x11, "NNKDKMBKFHC__JFKKBEBFJPI.IJBAMMMBIOA offset mismatch");
static_assert(offsetof(NNKDKMBKFHC__JFKKBEBFJPI, OPMGDNNAEJF) == 0x14, "NNKDKMBKFHC__JFKKBEBFJPI.OPMGDNNAEJF offset mismatch");
UNITYSDK_DIAG_POP
