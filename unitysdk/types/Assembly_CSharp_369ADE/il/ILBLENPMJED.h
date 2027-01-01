#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityRelationMemberType.h"

namespace offsets {
struct ILBLENPMJED_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57329u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x0u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILBLENPMJED_TypeDefinitionIndex = 57329u;
#pragma pack(push, 1)
struct ILBLENPMJED {
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x0
    ::RPG::GameCore::EntityRelationMemberType GMPGDEINODK; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILBLENPMJED) == 0x10, "ILBLENPMJED size mismatch");
static_assert(offsetof(ILBLENPMJED, GGKGFABFGFE) == 0x0, "ILBLENPMJED.GGKGFABFGFE offset mismatch");
static_assert(offsetof(ILBLENPMJED, GMPGDEINODK) == 0x8, "ILBLENPMJED.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
