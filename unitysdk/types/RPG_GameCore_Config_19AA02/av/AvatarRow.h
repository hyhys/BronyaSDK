#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CombatPowerAvatarRarityType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AVATARROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4DC6D0)
#define RPG_GAMECORE_AVATARROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4CEB50)

namespace RPG::GameCore {
namespace offsets {
struct AvatarRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13140u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultAvatarModelPath = 0x10u;
    static constexpr ::std::size_t kField_AvatarMiniIconPath = 0x18u;
    static constexpr ::std::size_t kField_SubAvatarTypeList = 0x20u;
    static constexpr ::std::size_t kField_SideAvatarHeadIconPath = 0x28u;
    static constexpr ::std::size_t kField_JsonPath = 0x30u;
    static constexpr ::std::size_t kField_ManikinJsonPath = 0x38u;
    static constexpr ::std::size_t kField_DamageTypeResistance = 0x40u;
    static constexpr ::std::size_t kField_AvatarGachaResultImgPath = 0x48u;
    static constexpr ::std::size_t kField_AvatarCutinBgImgPath = 0x50u;
    static constexpr ::std::size_t kField_AvatarCutinFrontImgPath = 0x58u;
    static constexpr ::std::size_t kField_SkilltreePrefabPath = 0x60u;
    static constexpr ::std::size_t kField_WaitingAvatarHeadIconPath = 0x68u;
    static constexpr ::std::size_t kField_AIPath = 0x70u;
    static constexpr ::std::size_t kField_AvatarCutinImgPath = 0x78u;
    static constexpr ::std::size_t kField_AvatarSideIconPath = 0x80u;
    static constexpr ::std::size_t kField_DefaultAvatarHeadIconPath = 0x88u;
    static constexpr ::std::size_t kField_RankIDList = 0x90u;
    static constexpr ::std::size_t kField_ActionAvatarHeadIconPath = 0x98u;
    static constexpr ::std::size_t kField_UIAvatarModelPath = 0xA0u;
    static constexpr ::std::size_t kField_AvatarVOTag = 0xA8u;
    static constexpr ::std::size_t kField_SkillList = 0xB0u;
    static constexpr ::std::size_t kField_UltraSkillCutInPrefabPath = 0xB8u;
    static constexpr ::std::size_t kField_AdventurePlayerID = 0xC0u;
    static constexpr ::std::size_t kField_AvatarBaseType = 0xC4u;
    static constexpr ::std::size_t kField_MaxPromotion = 0xC8u;
    static constexpr ::std::size_t kField_Rarity = 0xCCu;
    static constexpr ::std::size_t kField_MaxRank = 0xD0u;
    static constexpr ::std::size_t kField_Release = 0xD4u;
    static constexpr ::std::size_t kField_DamageType = 0xD8u;
    static constexpr ::std::size_t kField_AvatarID = 0xDCu;
    static constexpr ::std::size_t kField_SPNeed = 0xE0u;
    static constexpr ::std::size_t kField_NatureID = 0xE8u;
    static constexpr ::std::size_t kField_ExpGroup = 0xECu;
    static constexpr ::std::size_t kField_AvatarFullName = 0xF0u;
    static constexpr ::std::size_t kField_AvatarName = 0x100u;
    static constexpr ::std::size_t kField_AvatarCutinIntroText = 0x110u;
    static constexpr ::std::size_t kField_AvatarInitialSkinName = 0x120u;
    static constexpr ::std::size_t kField_AvatarInitialSkinDesc = 0x130u;
    static constexpr ::std::size_t kField_AvatarDesc = 0x140u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4DC6D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4CEB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarRow_TypeDefinitionIndex = 13140u;
#pragma pack(push, 1)
class AvatarRow : public ::Il2CppObject {
public:
    ::System::String* DefaultAvatarModelPath; // 0x10
    ::System::String* AvatarMiniIconPath; // 0x18
    ::Il2CppArray<::RPG::GameCore::AvatarBaseType>* SubAvatarTypeList; // 0x20
    ::System::String* SideAvatarHeadIconPath; // 0x28
    ::System::String* JsonPath; // 0x30
    ::System::String* ManikinJsonPath; // 0x38
    ::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* DamageTypeResistance; // 0x40
    ::System::String* AvatarGachaResultImgPath; // 0x48
    ::System::String* AvatarCutinBgImgPath; // 0x50
    ::System::String* AvatarCutinFrontImgPath; // 0x58
    ::System::String* SkilltreePrefabPath; // 0x60
    ::System::String* WaitingAvatarHeadIconPath; // 0x68
    ::System::String* AIPath; // 0x70
    ::System::String* AvatarCutinImgPath; // 0x78
    ::System::String* AvatarSideIconPath; // 0x80
    ::System::String* DefaultAvatarHeadIconPath; // 0x88
    ::Il2CppArray<::System::UInt32>* RankIDList; // 0x90
    ::System::String* ActionAvatarHeadIconPath; // 0x98
    ::System::String* UIAvatarModelPath; // 0xA0
    ::System::String* AvatarVOTag; // 0xA8
    ::Il2CppArray<::System::UInt32>* SkillList; // 0xB0
    ::System::String* UltraSkillCutInPrefabPath; // 0xB8
    ::System::UInt32 AdventurePlayerID; // 0xC0
    ::RPG::GameCore::AvatarBaseType AvatarBaseType; // 0xC4
    ::System::UInt32 MaxPromotion; // 0xC8
    ::RPG::GameCore::CombatPowerAvatarRarityType Rarity; // 0xCC
    ::System::UInt32 MaxRank; // 0xD0
    ::System::Boolean Release; // 0xD4
    ::std::uint8_t _pad_0xD5[0x3];
    ::RPG::GameCore::AttackDamageType DamageType; // 0xD8
    ::System::UInt32 AvatarID; // 0xDC
    ::RPG::GameCore::FixPoint SPNeed; // 0xE0
    ::System::UInt32 NatureID; // 0xE8
    ::System::UInt32 ExpGroup; // 0xEC
    ::RPG::Client::TextID AvatarFullName; // 0xF0
    ::RPG::Client::TextID AvatarName; // 0x100
    ::RPG::Client::TextID AvatarCutinIntroText; // 0x110
    ::RPG::Client::TextID AvatarInitialSkinName; // 0x120
    ::RPG::Client::TextID AvatarInitialSkinDesc; // 0x130
    ::RPG::Client::TextID AvatarDesc; // 0x140
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4DC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4CEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AvatarRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AVATARROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AvatarRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AVATARROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarRow) == 0x150, "AvatarRow size mismatch");
static_assert(offsetof(AvatarRow, DefaultAvatarModelPath) == 0x10, "AvatarRow.DefaultAvatarModelPath offset mismatch");
static_assert(offsetof(AvatarRow, AvatarMiniIconPath) == 0x18, "AvatarRow.AvatarMiniIconPath offset mismatch");
static_assert(offsetof(AvatarRow, SubAvatarTypeList) == 0x20, "AvatarRow.SubAvatarTypeList offset mismatch");
static_assert(offsetof(AvatarRow, SideAvatarHeadIconPath) == 0x28, "AvatarRow.SideAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AvatarRow, JsonPath) == 0x30, "AvatarRow.JsonPath offset mismatch");
static_assert(offsetof(AvatarRow, ManikinJsonPath) == 0x38, "AvatarRow.ManikinJsonPath offset mismatch");
static_assert(offsetof(AvatarRow, DamageTypeResistance) == 0x40, "AvatarRow.DamageTypeResistance offset mismatch");
static_assert(offsetof(AvatarRow, AvatarGachaResultImgPath) == 0x48, "AvatarRow.AvatarGachaResultImgPath offset mismatch");
static_assert(offsetof(AvatarRow, AvatarCutinBgImgPath) == 0x50, "AvatarRow.AvatarCutinBgImgPath offset mismatch");
static_assert(offsetof(AvatarRow, AvatarCutinFrontImgPath) == 0x58, "AvatarRow.AvatarCutinFrontImgPath offset mismatch");
static_assert(offsetof(AvatarRow, SkilltreePrefabPath) == 0x60, "AvatarRow.SkilltreePrefabPath offset mismatch");
static_assert(offsetof(AvatarRow, WaitingAvatarHeadIconPath) == 0x68, "AvatarRow.WaitingAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AvatarRow, AIPath) == 0x70, "AvatarRow.AIPath offset mismatch");
static_assert(offsetof(AvatarRow, AvatarCutinImgPath) == 0x78, "AvatarRow.AvatarCutinImgPath offset mismatch");
static_assert(offsetof(AvatarRow, AvatarSideIconPath) == 0x80, "AvatarRow.AvatarSideIconPath offset mismatch");
static_assert(offsetof(AvatarRow, DefaultAvatarHeadIconPath) == 0x88, "AvatarRow.DefaultAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AvatarRow, RankIDList) == 0x90, "AvatarRow.RankIDList offset mismatch");
static_assert(offsetof(AvatarRow, ActionAvatarHeadIconPath) == 0x98, "AvatarRow.ActionAvatarHeadIconPath offset mismatch");
static_assert(offsetof(AvatarRow, UIAvatarModelPath) == 0xA0, "AvatarRow.UIAvatarModelPath offset mismatch");
static_assert(offsetof(AvatarRow, AvatarVOTag) == 0xA8, "AvatarRow.AvatarVOTag offset mismatch");
static_assert(offsetof(AvatarRow, SkillList) == 0xB0, "AvatarRow.SkillList offset mismatch");
static_assert(offsetof(AvatarRow, UltraSkillCutInPrefabPath) == 0xB8, "AvatarRow.UltraSkillCutInPrefabPath offset mismatch");
static_assert(offsetof(AvatarRow, AdventurePlayerID) == 0xC0, "AvatarRow.AdventurePlayerID offset mismatch");
static_assert(offsetof(AvatarRow, AvatarBaseType) == 0xC4, "AvatarRow.AvatarBaseType offset mismatch");
static_assert(offsetof(AvatarRow, MaxPromotion) == 0xC8, "AvatarRow.MaxPromotion offset mismatch");
static_assert(offsetof(AvatarRow, Rarity) == 0xCC, "AvatarRow.Rarity offset mismatch");
static_assert(offsetof(AvatarRow, MaxRank) == 0xD0, "AvatarRow.MaxRank offset mismatch");
static_assert(offsetof(AvatarRow, Release) == 0xD4, "AvatarRow.Release offset mismatch");
static_assert(offsetof(AvatarRow, DamageType) == 0xD8, "AvatarRow.DamageType offset mismatch");
static_assert(offsetof(AvatarRow, AvatarID) == 0xDC, "AvatarRow.AvatarID offset mismatch");
static_assert(offsetof(AvatarRow, SPNeed) == 0xE0, "AvatarRow.SPNeed offset mismatch");
static_assert(offsetof(AvatarRow, NatureID) == 0xE8, "AvatarRow.NatureID offset mismatch");
static_assert(offsetof(AvatarRow, ExpGroup) == 0xEC, "AvatarRow.ExpGroup offset mismatch");
static_assert(offsetof(AvatarRow, AvatarFullName) == 0xF0, "AvatarRow.AvatarFullName offset mismatch");
static_assert(offsetof(AvatarRow, AvatarName) == 0x100, "AvatarRow.AvatarName offset mismatch");
static_assert(offsetof(AvatarRow, AvatarCutinIntroText) == 0x110, "AvatarRow.AvatarCutinIntroText offset mismatch");
static_assert(offsetof(AvatarRow, AvatarInitialSkinName) == 0x120, "AvatarRow.AvatarInitialSkinName offset mismatch");
static_assert(offsetof(AvatarRow, AvatarInitialSkinDesc) == 0x130, "AvatarRow.AvatarInitialSkinDesc offset mismatch");
static_assert(offsetof(AvatarRow, AvatarDesc) == 0x140, "AvatarRow.AvatarDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
