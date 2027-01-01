#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BombType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridTag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pi/PieceTag.h"

namespace offsets {
struct PNELGBMHFFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43844u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLOEJIMMPJM = 0x0u;
    static constexpr ::std::size_t kField_FEKGEPDLOCE = 0x4u;
    static constexpr ::std::size_t kField_BNEPAJPMFEI = 0x8u;
    static constexpr ::std::size_t kField_BKFKAGDNGNN = 0xCu;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNELGBMHFFL_TypeDefinitionIndex = 43844u;
#pragma pack(push, 1)
struct PNELGBMHFFL {
    ::System::UInt32 KLOEJIMMPJM; // 0x0
    ::RPG::GameCore::Match3::BombType FEKGEPDLOCE; // 0x4
    ::RPG::GameCore::Match3::PieceTag BNEPAJPMFEI; // 0x8
    ::RPG::GameCore::Match3::GridTag BKFKAGDNGNN; // 0xC
    ::std::uint8_t BBFOLEOPPPL[0x8]; // 0x10 (opaque: System.ValueTuple<System.UInt32, System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNELGBMHFFL) == 0x18, "PNELGBMHFFL size mismatch");
static_assert(offsetof(PNELGBMHFFL, KLOEJIMMPJM) == 0x0, "PNELGBMHFFL.KLOEJIMMPJM offset mismatch");
static_assert(offsetof(PNELGBMHFFL, FEKGEPDLOCE) == 0x4, "PNELGBMHFFL.FEKGEPDLOCE offset mismatch");
static_assert(offsetof(PNELGBMHFFL, BNEPAJPMFEI) == 0x8, "PNELGBMHFFL.BNEPAJPMFEI offset mismatch");
static_assert(offsetof(PNELGBMHFFL, BKFKAGDNGNN) == 0xC, "PNELGBMHFFL.BKFKAGDNGNN offset mismatch");
static_assert(offsetof(PNELGBMHFFL, BBFOLEOPPPL) == 0x10, "PNELGBMHFFL.BBFOLEOPPPL offset mismatch");
UNITYSDK_DIAG_POP
