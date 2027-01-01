#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ar/ArmorTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/av/AvatarBaseType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterCollisionType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/ResilienceEnum.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/we/WeaponTypeEnum.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_RTCHARACTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB06A70)
#define RPG_GAMECORE_RTCHARACTERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB10420)
#define RPG_GAMECORE_RTCHARACTERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB10730)

namespace RPG::GameCore {
namespace offsets {
struct RtCharacterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18439u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsHero = 0x10u;
    static constexpr ::std::size_t kField_Tags = 0x18u;
    static constexpr ::std::size_t kField_DefaultFlags = 0x20u;
    static constexpr ::std::size_t kField_CharacterHUDOffset = 0x28u;
    static constexpr ::std::size_t kField_BuffPanelOffset = 0x34u;
    static constexpr ::std::size_t kField_HideWeaponList = 0x40u;
    static constexpr ::std::size_t kField_HitBoxOffset = 0x48u;
    static constexpr ::std::size_t kField_HitBoxType = 0x54u;
    static constexpr ::std::size_t kField_HitBoxWidth = 0x58u;
    static constexpr ::std::size_t kField_HitBoxLength = 0x5Cu;
    static constexpr ::std::size_t kField_HitBoxHeight = 0x60u;
    static constexpr ::std::size_t kField_HitBoxAttachPoint = 0x68u;
    static constexpr ::std::size_t kField_VisualRadius = 0x70u;
    static constexpr ::std::size_t kField_Resilience = 0x74u;
    static constexpr ::std::size_t kField_AnimEventConfigList = 0x78u;
    static constexpr ::std::size_t kField_DisableAnimEventLayers = 0x80u;
    static constexpr ::std::size_t kField_SkillList = 0x88u;
    static constexpr ::std::size_t kField_AbilityList = 0x90u;
    static constexpr ::std::size_t kField_SkillAbilityList = 0x98u;
    static constexpr ::std::size_t kField_DynamicValues = 0xA0u;
    static constexpr ::std::size_t kField_CustomValues = 0xA8u;
    static constexpr ::std::size_t kField_WeaponType = 0xB0u;
    static constexpr ::std::size_t kField_ArmorType = 0xB4u;
    static constexpr ::std::size_t kField_SkillReadyTransits = 0xB8u;
    static constexpr ::std::size_t kField_PhaseAnimConfig = 0xC0u;
    static constexpr ::std::size_t kField_CharacterReplaceMaterialConfigPath = 0xC8u;
    static constexpr ::std::size_t kField_CommonAnimZoneConfigPath = 0xD0u;
    static constexpr ::std::size_t kField_AnimZoneConfigPath = 0xD8u;
    static constexpr ::std::size_t kField_AvatarType = 0xE0u;
    static constexpr ::std::size_t kField_DamageType = 0xE4u;
    static constexpr ::std::size_t kField_Weakness = 0xE8u;
    static constexpr ::std::size_t kField_MotionParam = 0xF0u;
    static constexpr ::std::size_t kField_AnimDurationMap = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB06A70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB10420u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB10730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtCharacterConfig_TypeDefinitionIndex = 18439u;
#pragma pack(push, 1)
class RtCharacterConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsHero; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::Il2CppArray<::System::String*>* Tags; // 0x18
    ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* DefaultFlags; // 0x20
    ::RPG::MVector3 CharacterHUDOffset; // 0x28
    ::RPG::MVector3 BuffPanelOffset; // 0x34
    ::Il2CppArray<::System::String*>* HideWeaponList; // 0x40
    ::RPG::MVector3 HitBoxOffset; // 0x48
    ::RPG::GameCore::CharacterCollisionType HitBoxType; // 0x54
    ::System::Single HitBoxWidth; // 0x58
    ::System::Single HitBoxLength; // 0x5C
    ::System::Single HitBoxHeight; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::System::String* HitBoxAttachPoint; // 0x68
    ::System::Single VisualRadius; // 0x70
    ::RPG::GameCore::ResilienceEnum Resilience; // 0x74
    ::Il2CppArray<::System::String*>* AnimEventConfigList; // 0x78
    ::Il2CppArray<::System::String*>* DisableAnimEventLayers; // 0x80
    ::Il2CppArray<::RPG::GameCore::RtSkillConfig*>* SkillList; // 0x88
    ::Il2CppArray<::System::String*>* AbilityList; // 0x90
    ::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* SkillAbilityList; // 0x98
    ::ENEIHJJPNPI* DynamicValues; // 0xA0
    ::Il2CppDictionary<::System::String*, ::System::Int32>* CustomValues; // 0xA8
    ::RPG::GameCore::WeaponTypeEnum WeaponType; // 0xB0
    ::RPG::GameCore::ArmorTypeEnum ArmorType; // 0xB4
    ::Il2CppArray<::RPG::GameCore::SkillTransitAnimConfig*>* SkillReadyTransits; // 0xB8
    ::RPG::GameCore::CharacterPhaseAnimConfig* PhaseAnimConfig; // 0xC0
    ::System::String* CharacterReplaceMaterialConfigPath; // 0xC8
    ::System::String* CommonAnimZoneConfigPath; // 0xD0
    ::System::String* AnimZoneConfigPath; // 0xD8
    ::RPG::GameCore::AvatarBaseType AvatarType; // 0xE0
    ::RPG::GameCore::AttackDamageType DamageType; // 0xE4
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* Weakness; // 0xE8
    ::RPG::GameCore::RtCharacterMotionParam* MotionParam; // 0xF0
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FixPoint>* AnimDurationMap; // 0xF8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB06A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTCHARACTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTCHARACTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtCharacterConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB10420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtCharacterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTCHARACTERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtCharacterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTCHARACTERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtCharacterConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB10730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtCharacterConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTCHARACTERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtCharacterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTCHARACTERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtCharacterConfig) == 0x100, "RtCharacterConfig size mismatch");
static_assert(offsetof(RtCharacterConfig, IsHero) == 0x10, "RtCharacterConfig.IsHero offset mismatch");
static_assert(offsetof(RtCharacterConfig, Tags) == 0x18, "RtCharacterConfig.Tags offset mismatch");
static_assert(offsetof(RtCharacterConfig, DefaultFlags) == 0x20, "RtCharacterConfig.DefaultFlags offset mismatch");
static_assert(offsetof(RtCharacterConfig, CharacterHUDOffset) == 0x28, "RtCharacterConfig.CharacterHUDOffset offset mismatch");
static_assert(offsetof(RtCharacterConfig, BuffPanelOffset) == 0x34, "RtCharacterConfig.BuffPanelOffset offset mismatch");
static_assert(offsetof(RtCharacterConfig, HideWeaponList) == 0x40, "RtCharacterConfig.HideWeaponList offset mismatch");
static_assert(offsetof(RtCharacterConfig, HitBoxOffset) == 0x48, "RtCharacterConfig.HitBoxOffset offset mismatch");
static_assert(offsetof(RtCharacterConfig, HitBoxType) == 0x54, "RtCharacterConfig.HitBoxType offset mismatch");
static_assert(offsetof(RtCharacterConfig, HitBoxWidth) == 0x58, "RtCharacterConfig.HitBoxWidth offset mismatch");
static_assert(offsetof(RtCharacterConfig, HitBoxLength) == 0x5C, "RtCharacterConfig.HitBoxLength offset mismatch");
static_assert(offsetof(RtCharacterConfig, HitBoxHeight) == 0x60, "RtCharacterConfig.HitBoxHeight offset mismatch");
static_assert(offsetof(RtCharacterConfig, HitBoxAttachPoint) == 0x68, "RtCharacterConfig.HitBoxAttachPoint offset mismatch");
static_assert(offsetof(RtCharacterConfig, VisualRadius) == 0x70, "RtCharacterConfig.VisualRadius offset mismatch");
static_assert(offsetof(RtCharacterConfig, Resilience) == 0x74, "RtCharacterConfig.Resilience offset mismatch");
static_assert(offsetof(RtCharacterConfig, AnimEventConfigList) == 0x78, "RtCharacterConfig.AnimEventConfigList offset mismatch");
static_assert(offsetof(RtCharacterConfig, DisableAnimEventLayers) == 0x80, "RtCharacterConfig.DisableAnimEventLayers offset mismatch");
static_assert(offsetof(RtCharacterConfig, SkillList) == 0x88, "RtCharacterConfig.SkillList offset mismatch");
static_assert(offsetof(RtCharacterConfig, AbilityList) == 0x90, "RtCharacterConfig.AbilityList offset mismatch");
static_assert(offsetof(RtCharacterConfig, SkillAbilityList) == 0x98, "RtCharacterConfig.SkillAbilityList offset mismatch");
static_assert(offsetof(RtCharacterConfig, DynamicValues) == 0xA0, "RtCharacterConfig.DynamicValues offset mismatch");
static_assert(offsetof(RtCharacterConfig, CustomValues) == 0xA8, "RtCharacterConfig.CustomValues offset mismatch");
static_assert(offsetof(RtCharacterConfig, WeaponType) == 0xB0, "RtCharacterConfig.WeaponType offset mismatch");
static_assert(offsetof(RtCharacterConfig, ArmorType) == 0xB4, "RtCharacterConfig.ArmorType offset mismatch");
static_assert(offsetof(RtCharacterConfig, SkillReadyTransits) == 0xB8, "RtCharacterConfig.SkillReadyTransits offset mismatch");
static_assert(offsetof(RtCharacterConfig, PhaseAnimConfig) == 0xC0, "RtCharacterConfig.PhaseAnimConfig offset mismatch");
static_assert(offsetof(RtCharacterConfig, CharacterReplaceMaterialConfigPath) == 0xC8, "RtCharacterConfig.CharacterReplaceMaterialConfigPath offset mismatch");
static_assert(offsetof(RtCharacterConfig, CommonAnimZoneConfigPath) == 0xD0, "RtCharacterConfig.CommonAnimZoneConfigPath offset mismatch");
static_assert(offsetof(RtCharacterConfig, AnimZoneConfigPath) == 0xD8, "RtCharacterConfig.AnimZoneConfigPath offset mismatch");
static_assert(offsetof(RtCharacterConfig, AvatarType) == 0xE0, "RtCharacterConfig.AvatarType offset mismatch");
static_assert(offsetof(RtCharacterConfig, DamageType) == 0xE4, "RtCharacterConfig.DamageType offset mismatch");
static_assert(offsetof(RtCharacterConfig, Weakness) == 0xE8, "RtCharacterConfig.Weakness offset mismatch");
static_assert(offsetof(RtCharacterConfig, MotionParam) == 0xF0, "RtCharacterConfig.MotionParam offset mismatch");
static_assert(offsetof(RtCharacterConfig, AnimDurationMap) == 0xF8, "RtCharacterConfig.AnimDurationMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
