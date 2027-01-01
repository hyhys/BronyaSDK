#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElationTimeAtmosphereShowNumberType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElationTimeAtmosphereType.h"

namespace offsets {
struct IOKPMIHIPGM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57938u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x0u;
    static constexpr ::std::size_t kField_LIFOBHMNDFP = 0x4u;
    static constexpr ::std::size_t kField_CBFGKOPANAK = 0x8u;
    static constexpr ::std::size_t kField_FGFILICHKOH = 0xCu;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x10u;
    static constexpr ::std::size_t kField_KHPBHJFMPHN = 0x18u;
    static constexpr ::std::size_t kField_LPPKJFNJJKO = 0x20u;
    static constexpr ::std::size_t kField_NPDCLPNMNMN = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOKPMIHIPGM_TypeDefinitionIndex = 57938u;
#pragma pack(push, 1)
struct IOKPMIHIPGM {
    ::System::Boolean GNDCCBNILML; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::RPG::GameCore::ElationTimeAtmosphereType LIFOBHMNDFP; // 0x4
    ::RPG::GameCore::ElationTimeAtmosphereShowNumberType CBFGKOPANAK; // 0x8
    ::System::Boolean FGFILICHKOH; // 0xC
    ::std::uint8_t _pad_0xD[0x3];
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x10
    ::NEPOAOEADBE* KHPBHJFMPHN; // 0x18
    ::LCJPDOOLBEC* LPPKJFNJJKO; // 0x20
    ::RPG::Client::BattleAvatarNihiluxCustomUIData* NPDCLPNMNMN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOKPMIHIPGM) == 0x30, "IOKPMIHIPGM size mismatch");
static_assert(offsetof(IOKPMIHIPGM, GNDCCBNILML) == 0x0, "IOKPMIHIPGM.GNDCCBNILML offset mismatch");
static_assert(offsetof(IOKPMIHIPGM, LIFOBHMNDFP) == 0x4, "IOKPMIHIPGM.LIFOBHMNDFP offset mismatch");
static_assert(offsetof(IOKPMIHIPGM, CBFGKOPANAK) == 0x8, "IOKPMIHIPGM.CBFGKOPANAK offset mismatch");
static_assert(offsetof(IOKPMIHIPGM, FGFILICHKOH) == 0xC, "IOKPMIHIPGM.FGFILICHKOH offset mismatch");
static_assert(offsetof(IOKPMIHIPGM, BBMMBAKDJBC) == 0x10, "IOKPMIHIPGM.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(IOKPMIHIPGM, KHPBHJFMPHN) == 0x18, "IOKPMIHIPGM.KHPBHJFMPHN offset mismatch");
static_assert(offsetof(IOKPMIHIPGM, LPPKJFNJJKO) == 0x20, "IOKPMIHIPGM.LPPKJFNJJKO offset mismatch");
static_assert(offsetof(IOKPMIHIPGM, NPDCLPNMNMN) == 0x28, "IOKPMIHIPGM.NPDCLPNMNMN offset mismatch");
UNITYSDK_DIAG_POP
