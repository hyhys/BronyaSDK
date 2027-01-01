#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TargetAliasTokenType.h"

namespace offsets {
struct CFLDNBDNJFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61488u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPDOMNOHGJK = 0x0u;
    static constexpr ::std::size_t kField_MKIJKDGCIIJ = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFLDNBDNJFP_TypeDefinitionIndex = 61488u;
#pragma pack(push, 1)
struct CFLDNBDNJFP {
    ::RPG::GameCore::TargetAliasTokenType MPDOMNOHGJK; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::std::uint8_t MKIJKDGCIIJ[0x10]; // 0x8 (opaque: DIFEEJPHMJC)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFLDNBDNJFP) == 0x18, "CFLDNBDNJFP size mismatch");
static_assert(offsetof(CFLDNBDNJFP, MPDOMNOHGJK) == 0x0, "CFLDNBDNJFP.MPDOMNOHGJK offset mismatch");
static_assert(offsetof(CFLDNBDNJFP, MKIJKDGCIIJ) == 0x8, "CFLDNBDNJFP.MKIJKDGCIIJ offset mismatch");
UNITYSDK_DIAG_POP
