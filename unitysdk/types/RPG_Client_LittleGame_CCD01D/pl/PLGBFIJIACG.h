#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PLGBFIJIACG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45089u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNMHMECGDAK = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLGBFIJIACG_TypeDefinitionIndex = 45089u;
#pragma pack(push, 1)
struct PLGBFIJIACG {
    ::System::Int32 MNMHMECGDAK; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLGBFIJIACG) == 0x4, "PLGBFIJIACG size mismatch");
static_assert(offsetof(PLGBFIJIACG, MNMHMECGDAK) == 0x0, "PLGBFIJIACG.MNMHMECGDAK offset mismatch");
UNITYSDK_DIAG_POP
