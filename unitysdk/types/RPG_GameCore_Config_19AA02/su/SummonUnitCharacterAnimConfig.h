#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ea/EAdvCharacterBreakRecoverStandByType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC94B20)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC94220)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_FOOTSCALE_OFFSET UNITYSDK_OFFSET(0x1FC94B90)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_WALKSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0x1FC94BB0)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_RUNSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0x1FC94BC0)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ROOTMOTIONSCALE_OFFSET UNITYSDK_OFFSET(0x1FC94BD0)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXWALKANIMSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0x1FC94BE0)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXRUNANIMSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0x1FC94BF0)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_FASTRUNSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0x1FC94C00)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXFASTRUNANIMSPEEDRATIO_OFFSET UNITYSDK_OFFSET(0x1FC94C10)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCEWALKSPEED_OFFSET UNITYSDK_OFFSET(0x1FC94C20)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCERUNSPEED_OFFSET UNITYSDK_OFFSET(0x1FC94C30)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCEFASTRUNSPEED_OFFSET UNITYSDK_OFFSET(0x1FC94C40)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ENABLEFOOTIK_OFFSET UNITYSDK_OFFSET(0x1FC94C50)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ENABLEIDLESHOW_OFFSET UNITYSDK_OFFSET(0x1FC94C60)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_IDLESHOWCONFIG_OFFSET UNITYSDK_OFFSET(0x1FC94C70)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_OVERRIDEMOVEMENTSTEPTOGROUNDCURVENAME_OFFSET UNITYSDK_OFFSET(0x1FC94CD0)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_COMMONANIMZONECONFIGPATH_OFFSET UNITYSDK_OFFSET(0x1FC94CE0)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ANIMZONECONFIGPATH_OFFSET UNITYSDK_OFFSET(0x1FC94CF0)
#define RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_BREAKRECOVERSTANDBYTYPE_OFFSET UNITYSDK_OFFSET(0x1FC94D00)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitCharacterAnimConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18381u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FootScale = 0x10u;
    static constexpr ::std::size_t kField_WalkSpeedRatio = 0x1Cu;
    static constexpr ::std::size_t kField_RunSpeedRatio = 0x20u;
    static constexpr ::std::size_t kField_FastRunSpeedRatio = 0x24u;
    static constexpr ::std::size_t kField_RootMotionScale = 0x28u;
    static constexpr ::std::size_t kField_MaxWalkAnimSpeedRatio = 0x2Cu;
    static constexpr ::std::size_t kField_MaxRunAnimSpeedRatio = 0x30u;
    static constexpr ::std::size_t kField_MaxFastRunAnimSpeedRatio = 0x34u;
    static constexpr ::std::size_t kField_ReferenceWalkSpeed = 0x38u;
    static constexpr ::std::size_t kField_ReferenceRunSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_ReferenceFastRunSpeed = 0x40u;
    static constexpr ::std::size_t kField_EnableFootIK = 0x44u;
    static constexpr ::std::size_t kField_EnableIdleShow = 0x45u;
    static constexpr ::std::size_t kField_IdleShowConfig = 0x48u;
    static constexpr ::std::size_t kField_AnimEventConfigList = 0x50u;
    static constexpr ::std::size_t kField_CommonAnimZoneConfigPath = 0x58u;
    static constexpr ::std::size_t kField_AnimZoneConfigPath = 0x60u;
    static constexpr ::std::size_t kField_DisableAnimEventLayers = 0x68u;
    static constexpr ::std::size_t kField_SummonerAnimEventConfigList = 0x70u;
    static constexpr ::std::size_t kField_OverrideMovementStepToGroundCurveName = 0x78u;
    static constexpr ::std::size_t kField_FreeStyleCharacterID = 0x80u;
    static constexpr ::std::size_t kField_FreeStyleCharacterConfigPath = 0x88u;
    static constexpr ::std::size_t kField_CharacterReplaceMaterialConfigPath = 0x90u;
    static constexpr ::std::size_t kField_ReplaceMaterialKeyList = 0x98u;
    static constexpr ::std::size_t kField_ReplaceMaterialVariantKeyList = 0xA0u;
    static constexpr ::std::size_t kField_BreakRecoverStandByType = 0xA8u;
    static constexpr ::std::size_t kField_AtlasFaceSetKey = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC94B20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC94220u;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_FootScale = 0x1FC94B90u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_FootScale = 8;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_WalkSpeedRatio = 0x1FC94BB0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_WalkSpeedRatio = 9;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_RunSpeedRatio = 0x1FC94BC0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_RunSpeedRatio = 10;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_RootMotionScale = 0x1FC94BD0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_RootMotionScale = 11;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxWalkAnimSpeedRatio = 0x1FC94BE0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxWalkAnimSpeedRatio = 12;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxRunAnimSpeedRatio = 0x1FC94BF0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxRunAnimSpeedRatio = 13;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_FastRunSpeedRatio = 0x1FC94C00u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_FastRunSpeedRatio = 14;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxFastRunAnimSpeedRatio = 0x1FC94C10u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxFastRunAnimSpeedRatio = 15;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceWalkSpeed = 0x1FC94C20u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceWalkSpeed = 16;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceRunSpeed = 0x1FC94C30u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceRunSpeed = 17;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceFastRunSpeed = 0x1FC94C40u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceFastRunSpeed = 18;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableFootIK = 0x1FC94C50u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableFootIK = 19;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableIdleShow = 0x1FC94C60u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableIdleShow = 20;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_IdleShowConfig = 0x1FC94C70u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_IdleShowConfig = 21;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_OverrideMovementStepToGroundCurveName = 0x1FC94CD0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_OverrideMovementStepToGroundCurveName = 22;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_CommonAnimZoneConfigPath = 0x1FC94CE0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_CommonAnimZoneConfigPath = 23;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_AnimZoneConfigPath = 0x1FC94CF0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_AnimZoneConfigPath = 24;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterAnimConfig_get_BreakRecoverStandByType = 0x1FC94D00u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterAnimConfig_get_BreakRecoverStandByType = 25;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitCharacterAnimConfig_TypeDefinitionIndex = 18381u;
#pragma pack(push, 1)
class SummonUnitCharacterAnimConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 FootScale; // 0x10
    ::System::Single WalkSpeedRatio; // 0x1C
    ::System::Single RunSpeedRatio; // 0x20
    ::System::Single FastRunSpeedRatio; // 0x24
    ::System::Single RootMotionScale; // 0x28
    ::System::Single MaxWalkAnimSpeedRatio; // 0x2C
    ::System::Single MaxRunAnimSpeedRatio; // 0x30
    ::System::Single MaxFastRunAnimSpeedRatio; // 0x34
    ::System::Single ReferenceWalkSpeed; // 0x38
    ::System::Single ReferenceRunSpeed; // 0x3C
    ::System::Single ReferenceFastRunSpeed; // 0x40
    ::System::Boolean EnableFootIK; // 0x44
    ::System::Boolean EnableIdleShow; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::RPG::GameCore::AdventureCharacterIdleShowConfig* IdleShowConfig; // 0x48
    ::Il2CppArray<::System::String*>* AnimEventConfigList; // 0x50
    ::System::String* CommonAnimZoneConfigPath; // 0x58
    ::System::String* AnimZoneConfigPath; // 0x60
    ::Il2CppArray<::System::String*>* DisableAnimEventLayers; // 0x68
    ::Il2CppArray<::System::String*>* SummonerAnimEventConfigList; // 0x70
    ::System::String* OverrideMovementStepToGroundCurveName; // 0x78
    ::System::String* FreeStyleCharacterID; // 0x80
    ::System::String* FreeStyleCharacterConfigPath; // 0x88
    ::System::String* CharacterReplaceMaterialConfigPath; // 0x90
    ::Il2CppArray<::System::String*>* ReplaceMaterialKeyList; // 0x98
    ::Il2CppArray<::System::String*>* ReplaceMaterialVariantKeyList; // 0xA0
    ::RPG::GameCore::EAdvCharacterBreakRecoverStandByType BreakRecoverStandByType; // 0xA8
    ::std::uint8_t _pad_0xAC[0x4];
    ::System::String* AtlasFaceSetKey; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC94B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitCharacterAnimConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC94220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitCharacterAnimConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitCharacterAnimConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_FootScale = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_FootScale { static constexpr ::std::uintptr_t rva = 0x1FC94B90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_FootScale"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_FootScale; };
    ::RPG::MVector3 RPG_GameCore_IAdventureCharacterAnimConfig_get_FootScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_FOOTSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_FOOTSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::MVector3 CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_FootScale() {
        return ::unitysdk::invoke_virtual<::RPG::MVector3>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_WalkSpeedRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_WalkSpeedRatio { static constexpr ::std::uintptr_t rva = 0x1FC94BB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_WalkSpeedRatio"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_WalkSpeedRatio; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_WalkSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_WALKSPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_WALKSPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_WalkSpeedRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_RunSpeedRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_RunSpeedRatio { static constexpr ::std::uintptr_t rva = 0x1FC94BC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_RunSpeedRatio"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_RunSpeedRatio; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_RunSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_RUNSPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_RUNSPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_RunSpeedRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_RootMotionScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_RootMotionScale { static constexpr ::std::uintptr_t rva = 0x1FC94BD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_RootMotionScale"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_RootMotionScale; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_RootMotionScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ROOTMOTIONSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ROOTMOTIONSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_RootMotionScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxWalkAnimSpeedRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxWalkAnimSpeedRatio { static constexpr ::std::uintptr_t rva = 0x1FC94BE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_MaxWalkAnimSpeedRatio"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxWalkAnimSpeedRatio; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxWalkAnimSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXWALKANIMSPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXWALKANIMSPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxWalkAnimSpeedRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxRunAnimSpeedRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxRunAnimSpeedRatio { static constexpr ::std::uintptr_t rva = 0x1FC94BF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_MaxRunAnimSpeedRatio"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxRunAnimSpeedRatio; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxRunAnimSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXRUNANIMSPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXRUNANIMSPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxRunAnimSpeedRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_FastRunSpeedRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_FastRunSpeedRatio { static constexpr ::std::uintptr_t rva = 0x1FC94C00u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_FastRunSpeedRatio"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_FastRunSpeedRatio; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_FastRunSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_FASTRUNSPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_FASTRUNSPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_FastRunSpeedRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxFastRunAnimSpeedRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxFastRunAnimSpeedRatio { static constexpr ::std::uintptr_t rva = 0x1FC94C10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_MaxFastRunAnimSpeedRatio"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxFastRunAnimSpeedRatio; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxFastRunAnimSpeedRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXFASTRUNANIMSPEEDRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_MAXFASTRUNANIMSPEEDRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_MaxFastRunAnimSpeedRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceWalkSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceWalkSpeed { static constexpr ::std::uintptr_t rva = 0x1FC94C20u; static constexpr int slot = 16; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_ReferenceWalkSpeed"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceWalkSpeed; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceWalkSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCEWALKSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCEWALKSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceWalkSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceRunSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceRunSpeed { static constexpr ::std::uintptr_t rva = 0x1FC94C30u; static constexpr int slot = 17; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_ReferenceRunSpeed"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceRunSpeed; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceRunSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCERUNSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCERUNSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceRunSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceFastRunSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceFastRunSpeed { static constexpr ::std::uintptr_t rva = 0x1FC94C40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_ReferenceFastRunSpeed"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceFastRunSpeed; };
    ::System::Single RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceFastRunSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCEFASTRUNSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_REFERENCEFASTRUNSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_ReferenceFastRunSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableFootIK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableFootIK { static constexpr ::std::uintptr_t rva = 0x1FC94C50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_EnableFootIK"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableFootIK; };
    ::System::Boolean RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableFootIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ENABLEFOOTIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ENABLEFOOTIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableFootIK() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableIdleShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableIdleShow { static constexpr ::std::uintptr_t rva = 0x1FC94C60u; static constexpr int slot = 20; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_EnableIdleShow"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableIdleShow; };
    ::System::Boolean RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableIdleShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ENABLEIDLESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ENABLEIDLESHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_EnableIdleShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_IdleShowConfig = ::RPG::GameCore::AdventureCharacterIdleShowConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_IdleShowConfig { static constexpr ::std::uintptr_t rva = 0x1FC94C70u; static constexpr int slot = 21; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_IdleShowConfig"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_IdleShowConfig; };
    ::RPG::GameCore::AdventureCharacterIdleShowConfig* RPG_GameCore_IAdventureCharacterAnimConfig_get_IdleShowConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_IDLESHOWCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureCharacterIdleShowConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_IDLESHOWCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureCharacterIdleShowConfig* CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_IdleShowConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureCharacterIdleShowConfig*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_OverrideMovementStepToGroundCurveName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_OverrideMovementStepToGroundCurveName { static constexpr ::std::uintptr_t rva = 0x1FC94CD0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_OverrideMovementStepToGroundCurveName"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_OverrideMovementStepToGroundCurveName; };
    ::System::String* RPG_GameCore_IAdventureCharacterAnimConfig_get_OverrideMovementStepToGroundCurveName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_OVERRIDEMOVEMENTSTEPTOGROUNDCURVENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_OVERRIDEMOVEMENTSTEPTOGROUNDCURVENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_OverrideMovementStepToGroundCurveName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_CommonAnimZoneConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_CommonAnimZoneConfigPath { static constexpr ::std::uintptr_t rva = 0x1FC94CE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_CommonAnimZoneConfigPath"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_CommonAnimZoneConfigPath; };
    ::System::String* RPG_GameCore_IAdventureCharacterAnimConfig_get_CommonAnimZoneConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_COMMONANIMZONECONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_COMMONANIMZONECONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_CommonAnimZoneConfigPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_AnimZoneConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_AnimZoneConfigPath { static constexpr ::std::uintptr_t rva = 0x1FC94CF0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_AnimZoneConfigPath"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_AnimZoneConfigPath; };
    ::System::String* RPG_GameCore_IAdventureCharacterAnimConfig_get_AnimZoneConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ANIMZONECONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_ANIMZONECONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_AnimZoneConfigPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_BreakRecoverStandByType = ::RPG::GameCore::EAdvCharacterBreakRecoverStandByType (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterAnimConfig_get_BreakRecoverStandByType { static constexpr ::std::uintptr_t rva = 0x1FC94D00u; static constexpr int slot = 25; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterAnimConfig.get_BreakRecoverStandByType"; using Fn = Fn_RPG_GameCore_IAdventureCharacterAnimConfig_get_BreakRecoverStandByType; };
    ::RPG::GameCore::EAdvCharacterBreakRecoverStandByType RPG_GameCore_IAdventureCharacterAnimConfig_get_BreakRecoverStandByType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_BREAKRECOVERSTANDBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EAdvCharacterBreakRecoverStandByType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITCHARACTERANIMCONFIG_RPG_GAMECORE_IADVENTURECHARACTERANIMCONFIG_GET_BREAKRECOVERSTANDBYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EAdvCharacterBreakRecoverStandByType CallVirtual_RPG_GameCore_IAdventureCharacterAnimConfig_get_BreakRecoverStandByType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EAdvCharacterBreakRecoverStandByType>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitCharacterAnimConfig) == 0xB8, "SummonUnitCharacterAnimConfig size mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, FootScale) == 0x10, "SummonUnitCharacterAnimConfig.FootScale offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, WalkSpeedRatio) == 0x1C, "SummonUnitCharacterAnimConfig.WalkSpeedRatio offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, RunSpeedRatio) == 0x20, "SummonUnitCharacterAnimConfig.RunSpeedRatio offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, FastRunSpeedRatio) == 0x24, "SummonUnitCharacterAnimConfig.FastRunSpeedRatio offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, RootMotionScale) == 0x28, "SummonUnitCharacterAnimConfig.RootMotionScale offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, MaxWalkAnimSpeedRatio) == 0x2C, "SummonUnitCharacterAnimConfig.MaxWalkAnimSpeedRatio offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, MaxRunAnimSpeedRatio) == 0x30, "SummonUnitCharacterAnimConfig.MaxRunAnimSpeedRatio offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, MaxFastRunAnimSpeedRatio) == 0x34, "SummonUnitCharacterAnimConfig.MaxFastRunAnimSpeedRatio offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, ReferenceWalkSpeed) == 0x38, "SummonUnitCharacterAnimConfig.ReferenceWalkSpeed offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, ReferenceRunSpeed) == 0x3C, "SummonUnitCharacterAnimConfig.ReferenceRunSpeed offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, ReferenceFastRunSpeed) == 0x40, "SummonUnitCharacterAnimConfig.ReferenceFastRunSpeed offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, EnableFootIK) == 0x44, "SummonUnitCharacterAnimConfig.EnableFootIK offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, EnableIdleShow) == 0x45, "SummonUnitCharacterAnimConfig.EnableIdleShow offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, IdleShowConfig) == 0x48, "SummonUnitCharacterAnimConfig.IdleShowConfig offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, AnimEventConfigList) == 0x50, "SummonUnitCharacterAnimConfig.AnimEventConfigList offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, CommonAnimZoneConfigPath) == 0x58, "SummonUnitCharacterAnimConfig.CommonAnimZoneConfigPath offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, AnimZoneConfigPath) == 0x60, "SummonUnitCharacterAnimConfig.AnimZoneConfigPath offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, DisableAnimEventLayers) == 0x68, "SummonUnitCharacterAnimConfig.DisableAnimEventLayers offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, SummonerAnimEventConfigList) == 0x70, "SummonUnitCharacterAnimConfig.SummonerAnimEventConfigList offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, OverrideMovementStepToGroundCurveName) == 0x78, "SummonUnitCharacterAnimConfig.OverrideMovementStepToGroundCurveName offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, FreeStyleCharacterID) == 0x80, "SummonUnitCharacterAnimConfig.FreeStyleCharacterID offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, FreeStyleCharacterConfigPath) == 0x88, "SummonUnitCharacterAnimConfig.FreeStyleCharacterConfigPath offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, CharacterReplaceMaterialConfigPath) == 0x90, "SummonUnitCharacterAnimConfig.CharacterReplaceMaterialConfigPath offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, ReplaceMaterialKeyList) == 0x98, "SummonUnitCharacterAnimConfig.ReplaceMaterialKeyList offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, ReplaceMaterialVariantKeyList) == 0xA0, "SummonUnitCharacterAnimConfig.ReplaceMaterialVariantKeyList offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, BreakRecoverStandByType) == 0xA8, "SummonUnitCharacterAnimConfig.BreakRecoverStandByType offset mismatch");
static_assert(offsetof(SummonUnitCharacterAnimConfig, AtlasFaceSetKey) == 0xB0, "SummonUnitCharacterAnimConfig.AtlasFaceSetKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
