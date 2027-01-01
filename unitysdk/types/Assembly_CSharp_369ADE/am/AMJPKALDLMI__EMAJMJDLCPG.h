#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtAbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct AMJPKALDLMI__EMAJMJDLCPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56024u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACHILGIPGKL = 0x0u;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x8u;
    static constexpr ::std::size_t kField_DKEKINPNELC = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMJPKALDLMI__EMAJMJDLCPG_TypeDefinitionIndex = 56024u;
#pragma pack(push, 1)
struct AMJPKALDLMI__EMAJMJDLCPG {
    ::RPG::GameCore::RtAbilityProperty ACHILGIPGKL; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::GameCore::FixPoint AJHHCOHFIFA; // 0x8
    ::System::Int32 DKEKINPNELC; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMJPKALDLMI__EMAJMJDLCPG) == 0x18, "AMJPKALDLMI__EMAJMJDLCPG size mismatch");
static_assert(offsetof(AMJPKALDLMI__EMAJMJDLCPG, ACHILGIPGKL) == 0x0, "AMJPKALDLMI__EMAJMJDLCPG.ACHILGIPGKL offset mismatch");
static_assert(offsetof(AMJPKALDLMI__EMAJMJDLCPG, AJHHCOHFIFA) == 0x8, "AMJPKALDLMI__EMAJMJDLCPG.AJHHCOHFIFA offset mismatch");
static_assert(offsetof(AMJPKALDLMI__EMAJMJDLCPG, DKEKINPNELC) == 0x10, "AMJPKALDLMI__EMAJMJDLCPG.DKEKINPNELC offset mismatch");
UNITYSDK_DIAG_POP
