#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NLMPFKPGCNA__HLFPDJBPPNJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59534u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKOKOAFPJBM = 0x0u;
    static constexpr ::std::size_t kField_CMDBHDODLOE = 0x8u;
    static constexpr ::std::size_t kField_EOOCFKIELNA = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLMPFKPGCNA__HLFPDJBPPNJ_TypeDefinitionIndex = 59534u;
#pragma pack(push, 1)
struct NLMPFKPGCNA__HLFPDJBPPNJ {
    ::System::String* OKOKOAFPJBM; // 0x0
    ::System::String* CMDBHDODLOE; // 0x8
    ::UnityEngine::AnimationClip* EOOCFKIELNA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLMPFKPGCNA__HLFPDJBPPNJ) == 0x18, "NLMPFKPGCNA__HLFPDJBPPNJ size mismatch");
static_assert(offsetof(NLMPFKPGCNA__HLFPDJBPPNJ, OKOKOAFPJBM) == 0x0, "NLMPFKPGCNA__HLFPDJBPPNJ.OKOKOAFPJBM offset mismatch");
static_assert(offsetof(NLMPFKPGCNA__HLFPDJBPPNJ, CMDBHDODLOE) == 0x8, "NLMPFKPGCNA__HLFPDJBPPNJ.CMDBHDODLOE offset mismatch");
static_assert(offsetof(NLMPFKPGCNA__HLFPDJBPPNJ, EOOCFKIELNA) == 0x10, "NLMPFKPGCNA__HLFPDJBPPNJ.EOOCFKIELNA offset mismatch");
UNITYSDK_DIAG_POP
