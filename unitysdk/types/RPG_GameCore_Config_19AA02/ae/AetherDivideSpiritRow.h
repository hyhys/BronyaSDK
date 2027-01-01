#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ae/AetherRarityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ae/AetherSpiritType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AETHERDIVIDESPIRITROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F495AF0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F493940)

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideSpiritRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11212u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaitingAvatarHeadIconPath = 0x10u;
    static constexpr ::std::size_t kField_RecommendPassiveSkillList = 0x18u;
    static constexpr ::std::size_t kField_DefaultAvatarModelPath = 0x20u;
    static constexpr ::std::size_t kField_ManikinAvatarModelPath = 0x28u;
    static constexpr ::std::size_t kField_SkillList = 0x30u;
    static constexpr ::std::size_t kField_ManikinJsonPath = 0x38u;
    static constexpr ::std::size_t kField_SideAvatarHeadIconPath = 0x40u;
    static constexpr ::std::size_t kField_TeamLeftPrefabPath = 0x48u;
    static constexpr ::std::size_t kField_TeamRightPrefabPath = 0x50u;
    static constexpr ::std::size_t kField_AvatarVOTag = 0x58u;
    static constexpr ::std::size_t kField_JsonPath = 0x60u;
    static constexpr ::std::size_t kField_MiddleAvatarHeadIconPath = 0x68u;
    static constexpr ::std::size_t kField_DefaultAvatarHeadIconPath = 0x70u;
    static constexpr ::std::size_t kField_AIPath = 0x78u;
    static constexpr ::std::size_t kField_PassiveSkillSlotList = 0x80u;
    static constexpr ::std::size_t kField_AvatarSideIconPath = 0x88u;
    static constexpr ::std::size_t kField_ActionAvatarHeadIconPath = 0x90u;
    static constexpr ::std::size_t kField_AtlasAvatarHeadIconPath = 0x98u;
    static constexpr ::std::size_t kField_UltraSkillCutInPrefabPath = 0xA0u;
    static constexpr ::std::size_t kField_Rarity = 0xA8u;
    static constexpr ::std::size_t kField_AvatarID = 0xACu;
    static constexpr ::std::size_t kField_SpiritType = 0xB0u;
    static constexpr ::std::size_t kField_MaxPromotion = 0xB4u;
    static constexpr ::std::size_t kField_SpiritDescription = 0xB8u;
    static constexpr ::std::size_t kField_GymLocation = 0xC8u;
    static constexpr ::std::size_t kField_SpiritUnlockDescription = 0xD0u;
    static constexpr ::std::size_t kField_SPMax = 0xE0u;
    static constexpr ::std::size_t kField_AvatarName = 0xE8u;
    static constexpr ::std::size_t kField_ExpItemID = 0xF8u;
    static constexpr ::std::size_t kField_DamageType = 0xFCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F495AF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F493940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideSpiritRow_TypeDefinitionIndex = 11212u;
#pragma pack(push, 1)
class AetherDivideSpiritRow : public ::Il2CppObject {
public:
    ::System::String* WaitingAvatarHeadIconPath; // 0x10
    ::Il2CppArray<::System::UInt32>* RecommendPassiveSkillList; // 0x18
    ::System::String* DefaultAvatarModelPath; // 0x20
    ::System::String* ManikinAvatarModelPath; // 0x28
    ::Il2CppArray<::System::UInt32>* SkillList; // 0x30
    ::System::String* ManikinJsonPath; // 0x38
    ::System::String* SideAvatarHeadIconPath; // 0x40
    ::System::String* TeamLeftPrefabPath; // 0x48
    ::System::String* TeamRightPrefabPath; // 0x50
    ::System::String* AvatarVOTag; // 0x58
    ::System::String* JsonPath; // 0x60
    ::System::String* MiddleAvatarHeadIconPath; // 0x68
    ::System::String* DefaultAvatarHeadIconPath; // 0x70
    ::System::String* AIPath; // 0x78
    ::Il2CppArray<::RPG::GameCore::AetherPassiveSkillType>* PassiveSkillSlotList; // 0x80
    ::System::String* AvatarSideIconPath; // 0x88
    ::System::String* ActionAvatarHeadIconPath; // 0x90
    ::System::String* AtlasAvatarHeadIconPath; // 0x98
    ::System::String* UltraSkillCutInPrefabPath; // 0xA0
    ::RPG::GameCore::AetherRarityType Rarity; // 0xA8
    ::System::UInt32 AvatarID; // 0xAC
    ::RPG::GameCore::AetherSpiritType SpiritType; // 0xB0
    ::System::UInt32 MaxPromotion; // 0xB4
    ::RPG::Client::TextID SpiritDescription; // 0xB8
    ::System::UInt32 GymLocation; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::RPG::Client::TextID SpiritUnlockDescription; // 0xD0
    ::RPG::GameCore::FixPoint SPMax; // 0xE0
    ::RPG::Client::TextID AvatarName; // 0xE8
    ::System::UInt32 ExpItemID; // 0xF8
    ::RPG::GameCore::AttackDamageType DamageType; // 0xFC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F495AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideSpiritRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F493940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDivideSpiritRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideSpiritRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideSpiritRow) == 0x100, "AetherDivideSpiritRow size mismatch");
static_assert(offsetof(AetherDivideSpiritRow, WaitingAvatarHeadIconPath) == 0x10, "AetherDivideSpiritRow.WaitingAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, RecommendPassiveSkillList) == 0x18, "AetherDivideSpiritRow.RecommendPassiveSkillList offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, DefaultAvatarModelPath) == 0x20, "AetherDivideSpiritRow.DefaultAvatarModelPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, ManikinAvatarModelPath) == 0x28, "AetherDivideSpiritRow.ManikinAvatarModelPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, SkillList) == 0x30, "AetherDivideSpiritRow.SkillList offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, ManikinJsonPath) == 0x38, "AetherDivideSpiritRow.ManikinJsonPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, SideAvatarHeadIconPath) == 0x40, "AetherDivideSpiritRow.SideAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, TeamLeftPrefabPath) == 0x48, "AetherDivideSpiritRow.TeamLeftPrefabPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, TeamRightPrefabPath) == 0x50, "AetherDivideSpiritRow.TeamRightPrefabPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, AvatarVOTag) == 0x58, "AetherDivideSpiritRow.AvatarVOTag offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, JsonPath) == 0x60, "AetherDivideSpiritRow.JsonPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, MiddleAvatarHeadIconPath) == 0x68, "AetherDivideSpiritRow.MiddleAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, DefaultAvatarHeadIconPath) == 0x70, "AetherDivideSpiritRow.DefaultAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, AIPath) == 0x78, "AetherDivideSpiritRow.AIPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, PassiveSkillSlotList) == 0x80, "AetherDivideSpiritRow.PassiveSkillSlotList offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, AvatarSideIconPath) == 0x88, "AetherDivideSpiritRow.AvatarSideIconPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, ActionAvatarHeadIconPath) == 0x90, "AetherDivideSpiritRow.ActionAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, AtlasAvatarHeadIconPath) == 0x98, "AetherDivideSpiritRow.AtlasAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, UltraSkillCutInPrefabPath) == 0xA0, "AetherDivideSpiritRow.UltraSkillCutInPrefabPath offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, Rarity) == 0xA8, "AetherDivideSpiritRow.Rarity offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, AvatarID) == 0xAC, "AetherDivideSpiritRow.AvatarID offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, SpiritType) == 0xB0, "AetherDivideSpiritRow.SpiritType offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, MaxPromotion) == 0xB4, "AetherDivideSpiritRow.MaxPromotion offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, SpiritDescription) == 0xB8, "AetherDivideSpiritRow.SpiritDescription offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, GymLocation) == 0xC8, "AetherDivideSpiritRow.GymLocation offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, SpiritUnlockDescription) == 0xD0, "AetherDivideSpiritRow.SpiritUnlockDescription offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, SPMax) == 0xE0, "AetherDivideSpiritRow.SPMax offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, AvatarName) == 0xE8, "AetherDivideSpiritRow.AvatarName offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, ExpItemID) == 0xF8, "AetherDivideSpiritRow.ExpItemID offset mismatch");
static_assert(offsetof(AetherDivideSpiritRow, DamageType) == 0xFC, "AetherDivideSpiritRow.DamageType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
