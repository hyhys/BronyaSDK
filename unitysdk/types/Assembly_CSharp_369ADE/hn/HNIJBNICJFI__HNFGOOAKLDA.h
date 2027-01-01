#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct HNIJBNICJFI__HNFGOOAKLDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63276u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x0u;
    static constexpr ::std::size_t kField_HFOMPEEAPCG = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNIJBNICJFI__HNFGOOAKLDA_TypeDefinitionIndex = 63276u;
#pragma pack(push, 1)
struct HNIJBNICJFI__HNFGOOAKLDA {
    ::UnityEngine::Vector3 PECPBEOHOJC; // 0x0
    ::UnityEngine::Vector3 HFOMPEEAPCG; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNIJBNICJFI__HNFGOOAKLDA) == 0x18, "HNIJBNICJFI__HNFGOOAKLDA size mismatch");
static_assert(offsetof(HNIJBNICJFI__HNFGOOAKLDA, PECPBEOHOJC) == 0x0, "HNIJBNICJFI__HNFGOOAKLDA.PECPBEOHOJC offset mismatch");
static_assert(offsetof(HNIJBNICJFI__HNFGOOAKLDA, HFOMPEEAPCG) == 0xC, "HNIJBNICJFI__HNFGOOAKLDA.HFOMPEEAPCG offset mismatch");
UNITYSDK_DIAG_POP
