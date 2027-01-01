#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtSkillPropertyType.h"

namespace offsets {
struct BONLHBBODAF__CLAAHMILGEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56059u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJGAPCNDIAG = 0x0u;
    static constexpr ::std::size_t kField_MEKBJFCFFED = 0x8u;
    static constexpr ::std::size_t kField_DKPLGFCMPHD = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BONLHBBODAF__CLAAHMILGEI_TypeDefinitionIndex = 56059u;
#pragma pack(push, 1)
struct BONLHBBODAF__CLAAHMILGEI {
    ::CENEFPOMFKG* IJGAPCNDIAG; // 0x0
    ::RPG::GameCore::RtSkillPropertyType MEKBJFCFFED; // 0x8
    ::System::Int32 DKPLGFCMPHD; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BONLHBBODAF__CLAAHMILGEI) == 0x10, "BONLHBBODAF__CLAAHMILGEI size mismatch");
static_assert(offsetof(BONLHBBODAF__CLAAHMILGEI, IJGAPCNDIAG) == 0x0, "BONLHBBODAF__CLAAHMILGEI.IJGAPCNDIAG offset mismatch");
static_assert(offsetof(BONLHBBODAF__CLAAHMILGEI, MEKBJFCFFED) == 0x8, "BONLHBBODAF__CLAAHMILGEI.MEKBJFCFFED offset mismatch");
static_assert(offsetof(BONLHBBODAF__CLAAHMILGEI, DKPLGFCMPHD) == 0xC, "BONLHBBODAF__CLAAHMILGEI.DKPLGFCMPHD offset mismatch");
UNITYSDK_DIAG_POP
