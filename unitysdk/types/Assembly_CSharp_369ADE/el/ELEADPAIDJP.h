#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

namespace offsets {
struct ELEADPAIDJP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83543u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_OGPDIJFMIHM = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ELEADPAIDJP_TypeDefinitionIndex = 83543u;
#pragma pack(push, 1)
struct ELEADPAIDJP {
    ::UnityEngine::Vector2Int BBFOLEOPPPL; // 0x0
    ::System::Int32 OGPDIJFMIHM; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ELEADPAIDJP) == 0xC, "ELEADPAIDJP size mismatch");
static_assert(offsetof(ELEADPAIDJP, BBFOLEOPPPL) == 0x0, "ELEADPAIDJP.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(ELEADPAIDJP, OGPDIJFMIHM) == 0x8, "ELEADPAIDJP.OGPDIJFMIHM offset mismatch");
UNITYSDK_DIAG_POP
