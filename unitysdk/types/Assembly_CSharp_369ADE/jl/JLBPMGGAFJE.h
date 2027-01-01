#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JLBPMGGAFJE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56064u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x0u;
    static constexpr ::std::size_t kField_ILIIOLJMKME = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLBPMGGAFJE_TypeDefinitionIndex = 56064u;
#pragma pack(push, 1)
struct JLBPMGGAFJE {
    ::RPG::GameCore::GameEntity* EOBLJJBOBIN; // 0x0
    ::MNBNFBAMKKI* ILIIOLJMKME; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLBPMGGAFJE) == 0x10, "JLBPMGGAFJE size mismatch");
static_assert(offsetof(JLBPMGGAFJE, EOBLJJBOBIN) == 0x0, "JLBPMGGAFJE.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(JLBPMGGAFJE, ILIIOLJMKME) == 0x8, "JLBPMGGAFJE.ILIIOLJMKME offset mismatch");
UNITYSDK_DIAG_POP
