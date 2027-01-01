#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct APCCFELCPKH__JIFCJJBBALA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62674u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIBGEDIGEOO = 0x0u;
    static constexpr ::std::size_t kField_LOLLEGPLMOO = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t APCCFELCPKH__JIFCJJBBALA_TypeDefinitionIndex = 62674u;
#pragma pack(push, 1)
struct APCCFELCPKH__JIFCJJBBALA {
    ::UnityEngine::Vector3 AIBGEDIGEOO; // 0x0
    ::UnityEngine::Vector3 LOLLEGPLMOO; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(APCCFELCPKH__JIFCJJBBALA) == 0x18, "APCCFELCPKH__JIFCJJBBALA size mismatch");
static_assert(offsetof(APCCFELCPKH__JIFCJJBBALA, AIBGEDIGEOO) == 0x0, "APCCFELCPKH__JIFCJJBBALA.AIBGEDIGEOO offset mismatch");
static_assert(offsetof(APCCFELCPKH__JIFCJJBBALA, LOLLEGPLMOO) == 0xC, "APCCFELCPKH__JIFCJJBBALA.LOLLEGPLMOO offset mismatch");
UNITYSDK_DIAG_POP
