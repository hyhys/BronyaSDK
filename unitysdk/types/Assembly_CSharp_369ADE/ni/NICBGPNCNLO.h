#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tu/TurnbasedModifierDelayType.h"

namespace offsets {
struct NICBGPNCNLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60119u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIOGAMNBGPH = 0x0u;
    static constexpr ::std::size_t kField_EAEJGPLLGMI = 0x8u;
    static constexpr ::std::size_t kField_CNPFIPLHOMN = 0x10u;
    static constexpr ::std::size_t kField_JPHGPKBOHPE = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NICBGPNCNLO_TypeDefinitionIndex = 60119u;
#pragma pack(push, 1)
struct NICBGPNCNLO {
    ::RPG::GameCore::TurnbasedModifierDelayType JIOGAMNBGPH; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::TurnBasedModifierInstance* EAEJGPLLGMI; // 0x8
    ::FABMDCOFHCG* CNPFIPLHOMN; // 0x10
    ::DGKBJOHFPBK* JPHGPKBOHPE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NICBGPNCNLO) == 0x20, "NICBGPNCNLO size mismatch");
static_assert(offsetof(NICBGPNCNLO, JIOGAMNBGPH) == 0x0, "NICBGPNCNLO.JIOGAMNBGPH offset mismatch");
static_assert(offsetof(NICBGPNCNLO, EAEJGPLLGMI) == 0x8, "NICBGPNCNLO.EAEJGPLLGMI offset mismatch");
static_assert(offsetof(NICBGPNCNLO, CNPFIPLHOMN) == 0x10, "NICBGPNCNLO.CNPFIPLHOMN offset mismatch");
static_assert(offsetof(NICBGPNCNLO, JPHGPKBOHPE) == 0x18, "NICBGPNCNLO.JPHGPKBOHPE offset mismatch");
UNITYSDK_DIAG_POP
