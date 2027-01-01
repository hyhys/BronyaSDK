#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

namespace offsets {
struct MAIGDLAGBLF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77090u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x0u;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MAIGDLAGBLF_TypeDefinitionIndex = 77090u;
#pragma pack(push, 1)
struct MAIGDLAGBLF {
    ::UnityEngine::Vector2 GMDBHJKEAEI; // 0x0
    ::UnityEngine::Vector2 APAKCBFMCAB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MAIGDLAGBLF) == 0x10, "MAIGDLAGBLF size mismatch");
static_assert(offsetof(MAIGDLAGBLF, GMDBHJKEAEI) == 0x0, "MAIGDLAGBLF.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(MAIGDLAGBLF, APAKCBFMCAB) == 0x8, "MAIGDLAGBLF.APAKCBFMCAB offset mismatch");
UNITYSDK_DIAG_POP
