#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CameraModuleConfigBase.h"

#define RPG_CLIENT_FIGHTMODULECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE30DD30)
#define RPG_CLIENT_FIGHTMODULECONFIG_JIGLNEDJDCC_OFFSET UNITYSDK_OFFSET(0xE30D840)
#define RPG_CLIENT_FIGHTMODULECONFIG_ICCPFNGEDEB_OFFSET UNITYSDK_OFFSET(0xE30D890)
#define RPG_CLIENT_FIGHTMODULECONFIG_DONIOBHMGKM_OFFSET UNITYSDK_OFFSET(0xE30DA30)
#define RPG_CLIENT_FIGHTMODULECONFIG_LAHCEFMCNFB_OFFSET UNITYSDK_OFFSET(0xE30DB00)
#define RPG_CLIENT_FIGHTMODULECONFIG_GAGGPBEKOMF_OFFSET UNITYSDK_OFFSET(0xE30DBB0)
#define RPG_CLIENT_FIGHTMODULECONFIG_NEJKNBGHHMM_OFFSET UNITYSDK_OFFSET(0xE30DC60)

namespace RPG::Client {
namespace offsets {
struct FightModuleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72841u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MeleeSelectDarkAimLerpRatioLeft = 0x18u;
    static constexpr ::std::size_t kField_MeleeSelectDarkAimLerpRatioRight = 0x1Cu;
    static constexpr ::std::size_t kField_RangeSelectDarkAimLerpRatioLeft = 0x20u;
    static constexpr ::std::size_t kField_RangeSelectDarkAimLerpRatioRight = 0x24u;
    static constexpr ::std::size_t kField_DynamicOffsetConfig = 0x28u;
    static constexpr ::std::size_t kField_DynamicOffsetBySomatoTypeConfigList = 0x30u;
    static constexpr ::std::size_t kField_DynamicOffsetScaleBySomatoTypeConfigList = 0x38u;
    static constexpr ::std::size_t kField_DynamicOffsetByNameConfigList = 0x40u;
    static constexpr ::std::size_t kField_LightTeamDynamicOffsetBySomatoTypeConfigList = 0x48u;
    static constexpr ::std::size_t kField_LightTeamDynamicOffsetBySomatoTypeForSelectLightTeamConfigList = 0x50u;
    static constexpr ::std::size_t kField_SelectLightTeamEntityConfig = 0x58u;
    static constexpr ::std::size_t kField_SelectDarkTeamSelfEntityConfig = 0x60u;
    static constexpr ::std::size_t kField_SelectDarkTeamEntityConfig = 0x68u;
    static constexpr ::std::size_t kField_CastAnimationConfig = 0x70u;
    static constexpr ::std::size_t kField_UseSkillPerformConfig = 0x78u;
    static constexpr ::std::size_t kField_LightEntityAttack_MeleeConfig = 0x80u;
    static constexpr ::std::size_t kField_LightEntityAttack_RangeConfig = 0x88u;
    static constexpr ::std::size_t kField_DarkEntityAttack_MeleeConfig = 0x90u;
    static constexpr ::std::size_t kField_DarkEntityAttack_RangeConfig = 0x98u;
    static constexpr ::std::size_t kField_CasterToTargetConfig = 0xA0u;
    static constexpr ::std::size_t kField_CameraToTargetPerformConfig = 0xA8u;
    static constexpr ::std::size_t kField_FollowActiveEntityConfig = 0xB0u;
    static constexpr ::std::size_t kField_CameraMotionConfig = 0xB8u;
    static constexpr ::std::size_t kField_LightTeamDollyConfig = 0xC0u;
    static constexpr ::std::size_t kField_LastCloseupShotEndConfig = 0xC8u;
    static constexpr ::std::size_t kField_SelectServantConfig = 0xD0u;
    static constexpr ::std::size_t kField_OrbitCruiseConfig = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE30DD30u;
    static constexpr ::std::uintptr_t kRva_JIGLNEDJDCC = 0xE30D840u;
    static constexpr int kSlot_JIGLNEDJDCC = 4;
    static constexpr ::std::uintptr_t kRva_ICCPFNGEDEB = 0xE30D890u;
    static constexpr ::std::uintptr_t kRva_DONIOBHMGKM = 0xE30DA30u;
    static constexpr ::std::uintptr_t kRva_LAHCEFMCNFB = 0xE30DB00u;
    static constexpr ::std::uintptr_t kRva_GAGGPBEKOMF = 0xE30DBB0u;
    static constexpr ::std::uintptr_t kRva_NEJKNBGHHMM = 0xE30DC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FightModuleConfig_TypeDefinitionIndex = 72841u;
#pragma pack(push, 1)
class FightModuleConfig : public ::RPG::Client::CameraModuleConfigBase {
public:
    ::System::Single MeleeSelectDarkAimLerpRatioLeft; // 0x18
    ::System::Single MeleeSelectDarkAimLerpRatioRight; // 0x1C
    ::System::Single RangeSelectDarkAimLerpRatioLeft; // 0x20
    ::System::Single RangeSelectDarkAimLerpRatioRight; // 0x24
    ::RPG::Client::CameraDynamicOffset* DynamicOffsetConfig; // 0x28
    ::Il2CppList<::RPG::Client::CameraSomatoDynamicOffset*>* DynamicOffsetBySomatoTypeConfigList; // 0x30
    ::Il2CppList<::RPG::Client::CameraSomatoDynamicOffsetScale*>* DynamicOffsetScaleBySomatoTypeConfigList; // 0x38
    ::Il2CppList<::RPG::Client::CameraNamedDynamicOffset*>* DynamicOffsetByNameConfigList; // 0x40
    ::Il2CppList<::RPG::Client::CameraSomatoDynamicOffset*>* LightTeamDynamicOffsetBySomatoTypeConfigList; // 0x48
    ::Il2CppList<::RPG::Client::CameraSomatoDynamicAnchorOffset*>* LightTeamDynamicOffsetBySomatoTypeForSelectLightTeamConfigList; // 0x50
    ::RPG::Client::CameraFightStateSelectLightTeamEntityConfig* SelectLightTeamEntityConfig; // 0x58
    ::RPG::Client::CameraFightStateSelectDarkTeamSelfEntityConfig* SelectDarkTeamSelfEntityConfig; // 0x60
    ::RPG::Client::CameraFightStateSelectDarkTeamEntityConfig* SelectDarkTeamEntityConfig; // 0x68
    ::RPG::Client::CameraFightStateCastAnimationConfig* CastAnimationConfig; // 0x70
    ::RPG::Client::CameraFightStateCommonConfig* UseSkillPerformConfig; // 0x78
    ::RPG::Client::CameraFightStateCommonConfig* LightEntityAttack_MeleeConfig; // 0x80
    ::RPG::Client::CameraFightStateCommonConfig* LightEntityAttack_RangeConfig; // 0x88
    ::RPG::Client::CameraFightStateDarkAttackConfig* DarkEntityAttack_MeleeConfig; // 0x90
    ::RPG::Client::CameraFightStateDarkAttackConfig* DarkEntityAttack_RangeConfig; // 0x98
    ::RPG::Client::CameraFightStateCasterToTargetConfig* CasterToTargetConfig; // 0xA0
    ::RPG::Client::CameraFightStateCommonConfig* CameraToTargetPerformConfig; // 0xA8
    ::RPG::Client::CameraFightStateCommonConfig* FollowActiveEntityConfig; // 0xB0
    ::RPG::Client::CameraFightStateCommonConfig* CameraMotionConfig; // 0xB8
    ::RPG::Client::CameraFightStateCommonConfig* LightTeamDollyConfig; // 0xC0
    ::RPG::Client::CameraFightStateCommonConfig* LastCloseupShotEndConfig; // 0xC8
    ::RPG::Client::CameraFightStateSelectServantConfig* SelectServantConfig; // 0xD0
    ::RPG::Client::CameraFightStateOrbitCruiseConfig* OrbitCruiseConfig; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE30DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTMODULECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTMODULECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JIGLNEDJDCC = ::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*);
    struct Hook_JIGLNEDJDCC { static constexpr ::std::uintptr_t rva = 0xE30D840u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JIGLNEDJDCC"; using Fn = Fn_JIGLNEDJDCC; };
    ::RPG::Client::CameraModuleType JIGLNEDJDCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTMODULECONFIG_JIGLNEDJDCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraModuleType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTMODULECONFIG_JIGLNEDJDCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CameraModuleType CallVirtual_JIGLNEDJDCC() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CameraModuleType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ICCPFNGEDEB = ::RPG::Client::CameraNamedDynamicOffset* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ICCPFNGEDEB { static constexpr ::std::uintptr_t rva = 0xE30D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICCPFNGEDEB"; using Fn = Fn_ICCPFNGEDEB; };
    ::RPG::Client::CameraNamedDynamicOffset* ICCPFNGEDEB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTMODULECONFIG_ICCPFNGEDEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraNamedDynamicOffset* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTMODULECONFIG_ICCPFNGEDEB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DONIOBHMGKM = ::RPG::Client::CameraSomatoDynamicOffset* (*)(void*, ::RPG::GameCore::CharacterSomatoType, const ::MethodInfo*);
    struct Hook_DONIOBHMGKM { static constexpr ::std::uintptr_t rva = 0xE30DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DONIOBHMGKM"; using Fn = Fn_DONIOBHMGKM; };
    ::RPG::Client::CameraSomatoDynamicOffset* DONIOBHMGKM(::RPG::GameCore::CharacterSomatoType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTMODULECONFIG_DONIOBHMGKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraSomatoDynamicOffset* (*)(void*, ::RPG::GameCore::CharacterSomatoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTMODULECONFIG_DONIOBHMGKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAHCEFMCNFB = ::RPG::Client::CameraSomatoDynamicOffset* (*)(void*, ::RPG::GameCore::CharacterSomatoType, const ::MethodInfo*);
    struct Hook_LAHCEFMCNFB { static constexpr ::std::uintptr_t rva = 0xE30DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAHCEFMCNFB"; using Fn = Fn_LAHCEFMCNFB; };
    ::RPG::Client::CameraSomatoDynamicOffset* LAHCEFMCNFB(::RPG::GameCore::CharacterSomatoType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTMODULECONFIG_LAHCEFMCNFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraSomatoDynamicOffset* (*)(void*, ::RPG::GameCore::CharacterSomatoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTMODULECONFIG_LAHCEFMCNFB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GAGGPBEKOMF = ::RPG::Client::CameraSomatoDynamicAnchorOffset* (*)(void*, ::RPG::GameCore::CharacterSomatoType, const ::MethodInfo*);
    struct Hook_GAGGPBEKOMF { static constexpr ::std::uintptr_t rva = 0xE30DBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAGGPBEKOMF"; using Fn = Fn_GAGGPBEKOMF; };
    ::RPG::Client::CameraSomatoDynamicAnchorOffset* GAGGPBEKOMF(::RPG::GameCore::CharacterSomatoType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTMODULECONFIG_GAGGPBEKOMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraSomatoDynamicAnchorOffset* (*)(void*, ::RPG::GameCore::CharacterSomatoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTMODULECONFIG_GAGGPBEKOMF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEJKNBGHHMM = ::RPG::Client::CameraSomatoDynamicOffsetScale* (*)(void*, ::RPG::GameCore::CharacterSomatoType, const ::MethodInfo*);
    struct Hook_NEJKNBGHHMM { static constexpr ::std::uintptr_t rva = 0xE30DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEJKNBGHHMM"; using Fn = Fn_NEJKNBGHHMM; };
    ::RPG::Client::CameraSomatoDynamicOffsetScale* NEJKNBGHHMM(::RPG::GameCore::CharacterSomatoType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIGHTMODULECONFIG_NEJKNBGHHMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraSomatoDynamicOffsetScale* (*)(void*, ::RPG::GameCore::CharacterSomatoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIGHTMODULECONFIG_NEJKNBGHHMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FightModuleConfig) == 0xE0, "FightModuleConfig size mismatch");
static_assert(offsetof(FightModuleConfig, MeleeSelectDarkAimLerpRatioLeft) == 0x18, "FightModuleConfig.MeleeSelectDarkAimLerpRatioLeft offset mismatch");
static_assert(offsetof(FightModuleConfig, MeleeSelectDarkAimLerpRatioRight) == 0x1C, "FightModuleConfig.MeleeSelectDarkAimLerpRatioRight offset mismatch");
static_assert(offsetof(FightModuleConfig, RangeSelectDarkAimLerpRatioLeft) == 0x20, "FightModuleConfig.RangeSelectDarkAimLerpRatioLeft offset mismatch");
static_assert(offsetof(FightModuleConfig, RangeSelectDarkAimLerpRatioRight) == 0x24, "FightModuleConfig.RangeSelectDarkAimLerpRatioRight offset mismatch");
static_assert(offsetof(FightModuleConfig, DynamicOffsetConfig) == 0x28, "FightModuleConfig.DynamicOffsetConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, DynamicOffsetBySomatoTypeConfigList) == 0x30, "FightModuleConfig.DynamicOffsetBySomatoTypeConfigList offset mismatch");
static_assert(offsetof(FightModuleConfig, DynamicOffsetScaleBySomatoTypeConfigList) == 0x38, "FightModuleConfig.DynamicOffsetScaleBySomatoTypeConfigList offset mismatch");
static_assert(offsetof(FightModuleConfig, DynamicOffsetByNameConfigList) == 0x40, "FightModuleConfig.DynamicOffsetByNameConfigList offset mismatch");
static_assert(offsetof(FightModuleConfig, LightTeamDynamicOffsetBySomatoTypeConfigList) == 0x48, "FightModuleConfig.LightTeamDynamicOffsetBySomatoTypeConfigList offset mismatch");
static_assert(offsetof(FightModuleConfig, LightTeamDynamicOffsetBySomatoTypeForSelectLightTeamConfigList) == 0x50, "FightModuleConfig.LightTeamDynamicOffsetBySomatoTypeForSelectLightTeamConfigList offset mismatch");
static_assert(offsetof(FightModuleConfig, SelectLightTeamEntityConfig) == 0x58, "FightModuleConfig.SelectLightTeamEntityConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, SelectDarkTeamSelfEntityConfig) == 0x60, "FightModuleConfig.SelectDarkTeamSelfEntityConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, SelectDarkTeamEntityConfig) == 0x68, "FightModuleConfig.SelectDarkTeamEntityConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, CastAnimationConfig) == 0x70, "FightModuleConfig.CastAnimationConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, UseSkillPerformConfig) == 0x78, "FightModuleConfig.UseSkillPerformConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, LightEntityAttack_MeleeConfig) == 0x80, "FightModuleConfig.LightEntityAttack_MeleeConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, LightEntityAttack_RangeConfig) == 0x88, "FightModuleConfig.LightEntityAttack_RangeConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, DarkEntityAttack_MeleeConfig) == 0x90, "FightModuleConfig.DarkEntityAttack_MeleeConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, DarkEntityAttack_RangeConfig) == 0x98, "FightModuleConfig.DarkEntityAttack_RangeConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, CasterToTargetConfig) == 0xA0, "FightModuleConfig.CasterToTargetConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, CameraToTargetPerformConfig) == 0xA8, "FightModuleConfig.CameraToTargetPerformConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, FollowActiveEntityConfig) == 0xB0, "FightModuleConfig.FollowActiveEntityConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, CameraMotionConfig) == 0xB8, "FightModuleConfig.CameraMotionConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, LightTeamDollyConfig) == 0xC0, "FightModuleConfig.LightTeamDollyConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, LastCloseupShotEndConfig) == 0xC8, "FightModuleConfig.LastCloseupShotEndConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, SelectServantConfig) == 0xD0, "FightModuleConfig.SelectServantConfig offset mismatch");
static_assert(offsetof(FightModuleConfig, OrbitCruiseConfig) == 0xD8, "FightModuleConfig.OrbitCruiseConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
