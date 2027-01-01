#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct CEBBKBDGLLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74275u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x0u;
    static constexpr ::std::size_t kField_BDGPJEMLJBI = 0xCu;
    static constexpr ::std::size_t kField_DANMLMALJDF = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEBBKBDGLLB_TypeDefinitionIndex = 74275u;
#pragma pack(push, 1)
struct CEBBKBDGLLB {
    ::UnityEngine::Vector3 BHCMCMADHBF; // 0x0
    ::System::Single BDGPJEMLJBI; // 0xC
    ::System::Single DANMLMALJDF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEBBKBDGLLB) == 0x14, "CEBBKBDGLLB size mismatch");
static_assert(offsetof(CEBBKBDGLLB, BHCMCMADHBF) == 0x0, "CEBBKBDGLLB.BHCMCMADHBF offset mismatch");
static_assert(offsetof(CEBBKBDGLLB, BDGPJEMLJBI) == 0xC, "CEBBKBDGLLB.BDGPJEMLJBI offset mismatch");
static_assert(offsetof(CEBBKBDGLLB, DANMLMALJDF) == 0x10, "CEBBKBDGLLB.DANMLMALJDF offset mismatch");
UNITYSDK_DIAG_POP
