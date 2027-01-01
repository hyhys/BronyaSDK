#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ar/ArmorTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/we/WeaponTypeEnum.h"

namespace RPG::Client {
namespace offsets {
struct BattleGamePhase__DamageSoundData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63499u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x0u;
    static constexpr ::std::size_t kField_StartTimeStamp = 0x8u;
    static constexpr ::std::size_t kField_IsCritical = 0xCu;
    static constexpr ::std::size_t kField_TriggerHitSound = 0xDu;
    static constexpr ::std::size_t kField_SpecialHitSoundEvent = 0x10u;
    static constexpr ::std::size_t kField_ArmorType = 0x18u;
    static constexpr ::std::size_t kField_WeaponType = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleGamePhase__DamageSoundData_TypeDefinitionIndex = 63499u;
#pragma pack(push, 1)
struct BattleGamePhase__DamageSoundData {
    ::RPG::GameCore::GameEntity* Target; // 0x0
    ::System::Single StartTimeStamp; // 0x8
    ::System::Boolean IsCritical; // 0xC
    ::System::Boolean TriggerHitSound; // 0xD
    ::std::uint8_t _pad_0xE[0x2];
    ::System::String* SpecialHitSoundEvent; // 0x10
    ::RPG::GameCore::ArmorTypeEnum ArmorType; // 0x18
    ::RPG::GameCore::WeaponTypeEnum WeaponType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleGamePhase__DamageSoundData) == 0x20, "BattleGamePhase__DamageSoundData size mismatch");
static_assert(offsetof(BattleGamePhase__DamageSoundData, Target) == 0x0, "BattleGamePhase__DamageSoundData.Target offset mismatch");
static_assert(offsetof(BattleGamePhase__DamageSoundData, StartTimeStamp) == 0x8, "BattleGamePhase__DamageSoundData.StartTimeStamp offset mismatch");
static_assert(offsetof(BattleGamePhase__DamageSoundData, IsCritical) == 0xC, "BattleGamePhase__DamageSoundData.IsCritical offset mismatch");
static_assert(offsetof(BattleGamePhase__DamageSoundData, TriggerHitSound) == 0xD, "BattleGamePhase__DamageSoundData.TriggerHitSound offset mismatch");
static_assert(offsetof(BattleGamePhase__DamageSoundData, SpecialHitSoundEvent) == 0x10, "BattleGamePhase__DamageSoundData.SpecialHitSoundEvent offset mismatch");
static_assert(offsetof(BattleGamePhase__DamageSoundData, ArmorType) == 0x18, "BattleGamePhase__DamageSoundData.ArmorType offset mismatch");
static_assert(offsetof(BattleGamePhase__DamageSoundData, WeaponType) == 0x1C, "BattleGamePhase__DamageSoundData.WeaponType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
