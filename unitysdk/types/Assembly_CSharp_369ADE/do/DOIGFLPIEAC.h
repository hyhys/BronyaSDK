#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DOIGFLPIEAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58167u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
    static constexpr ::std::size_t kField_CIDCEJCGOGB = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOIGFLPIEAC_TypeDefinitionIndex = 58167u;
#pragma pack(push, 1)
struct DOIGFLPIEAC {
    ::RPG::GameCore::SkillCharacterComponent* MCLLALGABAB; // 0x0
    ::System::String* CIDCEJCGOGB; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOIGFLPIEAC) == 0x10, "DOIGFLPIEAC size mismatch");
static_assert(offsetof(DOIGFLPIEAC, MCLLALGABAB) == 0x0, "DOIGFLPIEAC.MCLLALGABAB offset mismatch");
static_assert(offsetof(DOIGFLPIEAC, CIDCEJCGOGB) == 0x8, "DOIGFLPIEAC.CIDCEJCGOGB offset mismatch");
UNITYSDK_DIAG_POP
