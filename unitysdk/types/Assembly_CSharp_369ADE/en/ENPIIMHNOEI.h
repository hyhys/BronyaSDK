#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct ENPIIMHNOEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49567u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKEJEHNBIKJ = 0x0u;
    static constexpr ::std::size_t kField_IEFCAGJOIAG = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENPIIMHNOEI_TypeDefinitionIndex = 49567u;
#pragma pack(push, 1)
struct ENPIIMHNOEI {
    ::UnityEngine::Vector3 NKEJEHNBIKJ; // 0x0
    ::UnityEngine::Vector3 IEFCAGJOIAG; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENPIIMHNOEI) == 0x18, "ENPIIMHNOEI size mismatch");
static_assert(offsetof(ENPIIMHNOEI, NKEJEHNBIKJ) == 0x0, "ENPIIMHNOEI.NKEJEHNBIKJ offset mismatch");
static_assert(offsetof(ENPIIMHNOEI, IEFCAGJOIAG) == 0xC, "ENPIIMHNOEI.IEFCAGJOIAG offset mismatch");
UNITYSDK_DIAG_POP
