#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct BCENMJEPKMP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62960u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0xCu;
    static constexpr ::std::size_t kField_PLFJNPNJGHI = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCENMJEPKMP_TypeDefinitionIndex = 62960u;
#pragma pack(push, 1)
struct BCENMJEPKMP {
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x0
    ::System::Single IDKONBFPBLH; // 0xC
    ::System::Single PLFJNPNJGHI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCENMJEPKMP) == 0x14, "BCENMJEPKMP size mismatch");
static_assert(offsetof(BCENMJEPKMP, BBFOLEOPPPL) == 0x0, "BCENMJEPKMP.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(BCENMJEPKMP, IDKONBFPBLH) == 0xC, "BCENMJEPKMP.IDKONBFPBLH offset mismatch");
static_assert(offsetof(BCENMJEPKMP, PLFJNPNJGHI) == 0x10, "BCENMJEPKMP.PLFJNPNJGHI offset mismatch");
UNITYSDK_DIAG_POP
