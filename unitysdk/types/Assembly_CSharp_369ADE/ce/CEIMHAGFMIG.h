#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct CEIMHAGFMIG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56489u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FDNEHONELCD = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEIMHAGFMIG_TypeDefinitionIndex = 56489u;
#pragma pack(push, 1)
struct CEIMHAGFMIG {
    ::System::Single FDNEHONELCD; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEIMHAGFMIG) == 0x4, "CEIMHAGFMIG size mismatch");
static_assert(offsetof(CEIMHAGFMIG, FDNEHONELCD) == 0x0, "CEIMHAGFMIG.FDNEHONELCD offset mismatch");
UNITYSDK_DIAG_POP
