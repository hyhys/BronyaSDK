#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jb/JBLJHNCFOJC.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_SKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFC24DD0)
#define RPG_GAMECORE_SKILLDATA_GET_UISKILLINDEX_OFFSET UNITYSDK_OFFSET(0xFC30080)
#define RPG_GAMECORE_SKILLDATA_GET_SKILLLAYOUTKEY_OFFSET UNITYSDK_OFFSET(0xFC30200)
#define RPG_GAMECORE_SKILLDATA_GET_BPNEED_OFFSET UNITYSDK_OFFSET(0xFC2BDB0)
#define RPG_GAMECORE_SKILLDATA_GET_BPADD_OFFSET UNITYSDK_OFFSET(0xFC2FBD0)
#define RPG_GAMECORE_SKILLDATA_GET_SPNEED_OFFSET UNITYSDK_OFFSET(0xFC30280)
#define RPG_GAMECORE_SKILLDATA_GET_SPADD_OFFSET UNITYSDK_OFFSET(0xFC2FB80)
#define RPG_GAMECORE_SKILLDATA_GET_SPMULTIPLERATIO_OFFSET UNITYSDK_OFFSET(0xFC302D0)
#define RPG_GAMECORE_SKILLDATA_GET_SPBASE_OFFSET UNITYSDK_OFFSET(0xFC30320)
#define RPG_GAMECORE_SKILLDATA_GET_DELAYRATIO_OFFSET UNITYSDK_OFFSET(0xFC30370)
#define RPG_GAMECORE_SKILLDATA_GET_SPNEEDTYPE_OFFSET UNITYSDK_OFFSET(0xFC303C0)
#define RPG_GAMECORE_SKILLDATA_SET_SPNEEDTYPE_OFFSET UNITYSDK_OFFSET(0xFC303D0)
#define RPG_GAMECORE_SKILLDATA_GET_SPMAXTYPE_OFFSET UNITYSDK_OFFSET(0xFC303E0)
#define RPG_GAMECORE_SKILLDATA_GET_TARGETINFO_OFFSET UNITYSDK_OFFSET(0xFC1EF80)
#define RPG_GAMECORE_SKILLDATA_GET_TARGETTEAMTYPE_OFFSET UNITYSDK_OFFSET(0xFC30430)
#define RPG_GAMECORE_SKILLDATA_GET_ATTACKTYPE_OFFSET UNITYSDK_OFFSET(0xFC304F0)
#define RPG_GAMECORE_SKILLDATA_GET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xFC1EFD0)
#define RPG_GAMECORE_SKILLDATA_GET_SKILLCOMBOVALUEDELTA_OFFSET UNITYSDK_OFFSET(0xFC305F0)
#define RPG_GAMECORE_SKILLDATA_GET_READYANIMSTATE_OFFSET UNITYSDK_OFFSET(0xFC306F0)
#define RPG_GAMECORE_SKILLDATA_GET_SPECIALBUTTONTYPE_OFFSET UNITYSDK_OFFSET(0xFC30790)
#define RPG_GAMECORE_SKILLDATA_GET_CUSTOMSKILLBUTTONPREFABPATH_OFFSET UNITYSDK_OFFSET(0xFC30880)
#define RPG_GAMECORE_SKILLDATA_GET_FORBIDENHANCEEFFECT_OFFSET UNITYSDK_OFFSET(0xFC30920)
#define RPG_GAMECORE_SKILLDATA_GET_ASSISTSKILLUICONFIG_OFFSET UNITYSDK_OFFSET(0xFC309B0)
#define RPG_GAMECORE_SKILLDATA_GET_UICONFIG_OFFSET UNITYSDK_OFFSET(0xFC30820)
#define RPG_GAMECORE_SKILLDATA_GET_PROGRESSDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xFC30A40)
#define RPG_GAMECORE_SKILLDATA_OVERRIDEPROGRESSDISPLAYTYPE_OFFSET UNITYSDK_OFFSET(0xFC30AB0)
#define RPG_GAMECORE_SKILLDATA_GET_SLOT_OFFSET UNITYSDK_OFFSET(0xFC30BF0)
#define RPG_GAMECORE_SKILLDATA_SET_SLOT_OFFSET UNITYSDK_OFFSET(0xFC30C60)
#define RPG_GAMECORE_SKILLDATA_GET_CURRENTCTRLTYPE_OFFSET UNITYSDK_OFFSET(0xFC218A0)
#define RPG_GAMECORE_SKILLDATA_GET_ISINSERTCONDTIONMEET_OFFSET UNITYSDK_OFFSET(0xFC2A530)
#define RPG_GAMECORE_SKILLDATA_GET_ISUSABLECONDITIONMEET_OFFSET UNITYSDK_OFFSET(0xFC2A090)
#define RPG_GAMECORE_SKILLDATA_GET_ISVISABLECONDTIONMEET_OFFSET UNITYSDK_OFFSET(0xFC30C70)
#define RPG_GAMECORE_SKILLDATA_GET_ROOTSKILLDATA_OFFSET UNITYSDK_OFFSET(0xFC30CF0)
#define RPG_GAMECORE_SKILLDATA_GET_CHILDSKILLCOUNT_OFFSET UNITYSDK_OFFSET(0xFC2AB60)
#define RPG_GAMECORE_SKILLDATA_GET_LAYERTYPE_OFFSET UNITYSDK_OFFSET(0xFC281F0)
#define RPG_GAMECORE_SKILLDATA_GET_SHOWASMENU_OFFSET UNITYSDK_OFFSET(0xFC30120)
#define RPG_GAMECORE_SKILLDATA_GET_CANTRAVERSALBYCOMPLEXSKILLAI_OFFSET UNITYSDK_OFFSET(0xFC30D50)
#define RPG_GAMECORE_SKILLDATA_GET_FINALAIULTRASKILLPRIORITY_OFFSET UNITYSDK_OFFSET(0xFC30DC0)
#define RPG_GAMECORE_SKILLDATA_SETDEFAULTPROPERTY_OFFSET UNITYSDK_OFFSET(0xFC24EA0)
#define RPG_GAMECORE_SKILLDATA_SETOVERRIDEPROPERTY_OFFSET UNITYSDK_OFFSET(0xFC30E20)
#define RPG_GAMECORE_SKILLDATA_GETPROPERTYVALUEIGNORESLOT_OFFSET UNITYSDK_OFFSET(0xFC30EA0)
#define RPG_GAMECORE_SKILLDATA_GETPROPERTYVALUE_OFFSET UNITYSDK_OFFSET(0xFC26340)
#define RPG_GAMECORE_SKILLDATA_MODIFYPROPERTY_OFFSET UNITYSDK_OFFSET(0xFC291C0)
#define RPG_GAMECORE_SKILLDATA_ADDTAGS_OFFSET UNITYSDK_OFFSET(0xFC30F50)
#define RPG_GAMECORE_SKILLDATA_REMOVETAGS_OFFSET UNITYSDK_OFFSET(0xFC31000)
#define RPG_GAMECORE_SKILLDATA_GETAUTOSELECTPRIORITY_OFFSET UNITYSDK_OFFSET(0xFC310B0)
#define RPG_GAMECORE_SKILLDATA_GETCUSTOMREADYCONFIG_OFFSET UNITYSDK_OFFSET(0xFC311E0)
#define RPG_GAMECORE_SKILLDATA_GETREADYANIMSTATE_OFFSET UNITYSDK_OFFSET(0xFC30700)
#define RPG_GAMECORE_SKILLDATA_GETREADYCUSTOMFORMATIONCONFIG_OFFSET UNITYSDK_OFFSET(0xFC31310)
#define RPG_GAMECORE_SKILLDATA_GETREADCAMERACONFIG_OFFSET UNITYSDK_OFFSET(0xFC31380)
#define RPG_GAMECORE_SKILLDATA_HASMULTITARGETGROUP_OFFSET UNITYSDK_OFFSET(0xFC314E0)
#define RPG_GAMECORE_SKILLDATA_GETUNUSABLECONDITIONRESULT_OFFSET UNITYSDK_OFFSET(0xFC2A1D0)

namespace RPG::GameCore {
namespace offsets {
struct SkillData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60028u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideTargetInfo = 0x10u;
    static constexpr ::std::size_t kField_SkillTypeOverride = 0x18u;
    static constexpr ::std::size_t kField_VisibleCondTask = 0x20u;
    static constexpr ::std::size_t kField_SkillCom = 0x28u;
    static constexpr ::std::size_t kField_SkillTriggerKey = 0x30u;
    static constexpr ::std::size_t kField_ParentSkillData = 0x38u;
    static constexpr ::std::size_t kField_AssitLinkSourceSkill = 0x40u;
    static constexpr ::std::size_t kField_DefaultTargetInfo = 0x48u;
    static constexpr ::std::size_t kField_OverrideCameraConfigAdded = 0x50u;
    static constexpr ::std::size_t kField_OverrideAnimState = 0x58u;
    static constexpr ::std::size_t kField_m_SkillProperties = 0x60u;
    static constexpr ::std::size_t kField_Tags = 0x68u;
    static constexpr ::std::size_t kField_OverrideCameraConfig = 0x70u;
    static constexpr ::std::size_t kField_ComplexAI = 0x78u;
    static constexpr ::std::size_t kField_CustomReadyConfigConditions = 0xA0u;
    static constexpr ::std::size_t kField_PreshowConditions = 0xA8u;
    static constexpr ::std::size_t kField_UsableConditionDatas = 0xB0u;
    static constexpr ::std::size_t kField_RowData = 0xB8u;
    static constexpr ::std::size_t kField_Config = 0xC0u;
    static constexpr ::std::size_t kField_m_Slot = 0xC8u;
    static constexpr ::std::size_t kField_InsertCondTask = 0xD0u;
    static constexpr ::std::size_t kField_AllChildSkillDatas = 0xD8u;
    static constexpr ::std::size_t kField_ChildIndex = 0xE0u;
    static constexpr ::std::size_t kField_SkillConfigID = 0xE4u;
    static constexpr ::std::size_t kField_MaxCastTimes = 0xE8u;
    static constexpr ::std::size_t kField_CommonActiveSkillID = 0xECu;
    static constexpr ::std::size_t kField_IgnoreDisableAction = 0xF0u;
    static constexpr ::std::size_t kField_CurrentCoolDown = 0xF4u;
    static constexpr ::std::size_t kField_m_SPNeedType_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_SkillIndex = 0xFCu;
    static constexpr ::std::size_t kField_AttackDamageTypePreshowAttach = 0x100u;
    static constexpr ::std::size_t kField_m_OverrideProgressDisplayType = 0x104u;
    static constexpr ::std::size_t kField_DefaultCoolDown = 0x10Cu;
    static constexpr ::std::size_t kField_LeftCastTimes = 0x110u;
    static constexpr ::std::size_t kField_OverrideAIUltraSkillPriority = 0x114u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC24DD0u;
    static constexpr ::std::uintptr_t kRva_get_UISkillIndex = 0xFC30080u;
    static constexpr ::std::uintptr_t kRva_get_SkillLayoutKey = 0xFC30200u;
    static constexpr ::std::uintptr_t kRva_get_BPNeed = 0xFC2BDB0u;
    static constexpr ::std::uintptr_t kRva_get_BPAdd = 0xFC2FBD0u;
    static constexpr ::std::uintptr_t kRva_get_SPNeed = 0xFC30280u;
    static constexpr ::std::uintptr_t kRva_get_SPAdd = 0xFC2FB80u;
    static constexpr ::std::uintptr_t kRva_get_SPMultipleRatio = 0xFC302D0u;
    static constexpr ::std::uintptr_t kRva_get_SPBase = 0xFC30320u;
    static constexpr ::std::uintptr_t kRva_get_DelayRatio = 0xFC30370u;
    static constexpr ::std::uintptr_t kRva_get_SPNeedType = 0xFC303C0u;
    static constexpr ::std::uintptr_t kRva_set_SPNeedType = 0xFC303D0u;
    static constexpr ::std::uintptr_t kRva_get_SPMaxType = 0xFC303E0u;
    static constexpr ::std::uintptr_t kRva_get_TargetInfo = 0xFC1EF80u;
    static constexpr ::std::uintptr_t kRva_get_TargetTeamType = 0xFC30430u;
    static constexpr ::std::uintptr_t kRva_get_AttackType = 0xFC304F0u;
    static constexpr ::std::uintptr_t kRva_get_SkillEffect = 0xFC1EFD0u;
    static constexpr ::std::uintptr_t kRva_get_SkillComboValueDelta = 0xFC305F0u;
    static constexpr ::std::uintptr_t kRva_get_ReadyAnimState = 0xFC306F0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialButtonType = 0xFC30790u;
    static constexpr ::std::uintptr_t kRva_get_CustomSkillButtonPrefabPath = 0xFC30880u;
    static constexpr ::std::uintptr_t kRva_get_ForbidEnhanceEffect = 0xFC30920u;
    static constexpr ::std::uintptr_t kRva_get_AssistSkillUIConfig = 0xFC309B0u;
    static constexpr ::std::uintptr_t kRva_get_u_UIConfig = 0xFC30820u;
    static constexpr ::std::uintptr_t kRva_get_ProgressDisplayType = 0xFC30A40u;
    static constexpr ::std::uintptr_t kRva_OverrideProgressDisplayType = 0xFC30AB0u;
    static constexpr ::std::uintptr_t kRva_get_Slot = 0xFC30BF0u;
    static constexpr ::std::uintptr_t kRva_set_Slot = 0xFC30C60u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCtrlType = 0xFC218A0u;
    static constexpr ::std::uintptr_t kRva_get_IsInsertCondtionMeet = 0xFC2A530u;
    static constexpr ::std::uintptr_t kRva_get_IsUsableConditionMeet = 0xFC2A090u;
    static constexpr ::std::uintptr_t kRva_get_IsVisableCondtionMeet = 0xFC30C70u;
    static constexpr ::std::uintptr_t kRva_get_RootSkillData = 0xFC30CF0u;
    static constexpr ::std::uintptr_t kRva_get_ChildSkillCount = 0xFC2AB60u;
    static constexpr ::std::uintptr_t kRva_get_LayerType = 0xFC281F0u;
    static constexpr ::std::uintptr_t kRva_get_ShowAsMenu = 0xFC30120u;
    static constexpr ::std::uintptr_t kRva_get_CanTraversalByComplexSkillAI = 0xFC30D50u;
    static constexpr ::std::uintptr_t kRva_get_FinalAIUltraSkillPriority = 0xFC30DC0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultProperty = 0xFC24EA0u;
    static constexpr ::std::uintptr_t kRva_SetOverrideProperty = 0xFC30E20u;
    static constexpr ::std::uintptr_t kRva_GetPropertyValueIgnoreSlot = 0xFC30EA0u;
    static constexpr ::std::uintptr_t kRva_GetPropertyValue = 0xFC26340u;
    static constexpr ::std::uintptr_t kRva_ModifyProperty = 0xFC291C0u;
    static constexpr ::std::uintptr_t kRva_AddTags = 0xFC30F50u;
    static constexpr ::std::uintptr_t kRva_RemoveTags = 0xFC31000u;
    static constexpr ::std::uintptr_t kRva_GetAutoSelectPriority = 0xFC310B0u;
    static constexpr ::std::uintptr_t kRva_GetCustomReadyConfig = 0xFC311E0u;
    static constexpr ::std::uintptr_t kRva_GetReadyAnimState = 0xFC30700u;
    static constexpr ::std::uintptr_t kRva_GetReadyCustomFormationConfig = 0xFC31310u;
    static constexpr ::std::uintptr_t kRva_GetReadCameraConfig = 0xFC31380u;
    static constexpr ::std::uintptr_t kRva_HasMultiTargetGroup = 0xFC314E0u;
    static constexpr ::std::uintptr_t kRva_GetUnusableConditionResult = 0xFC2A1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkillData_TypeDefinitionIndex = 60028u;
#pragma pack(push, 1)
class SkillData : public ::Il2CppObject {
public:
    ::RPG::GameCore::SkillTargetConfig* OverrideTargetInfo; // 0x10
    ::HBGIMIPDNDF* SkillTypeOverride; // 0x18
    ::GELIALJDFBL* VisibleCondTask; // 0x20
    ::RPG::GameCore::SkillCharacterComponent* SkillCom; // 0x28
    ::System::String* SkillTriggerKey; // 0x30
    ::RPG::GameCore::SkillData* ParentSkillData; // 0x38
    ::RPG::GameCore::SkillData* AssitLinkSourceSkill; // 0x40
    ::RPG::GameCore::SkillTargetConfig* DefaultTargetInfo; // 0x48
    ::RPG::GameCore::VCameraConfig* OverrideCameraConfigAdded; // 0x50
    ::System::String* OverrideAnimState; // 0x58
    ::Il2CppArray<::BJICAHJPKEC>* m_SkillProperties; // 0x60
    ::Il2CppObject* Tags; // 0x68
    ::RPG::GameCore::VCameraConfig* OverrideCameraConfig; // 0x70
    ::JBLJHNCFOJC ComplexAI; // 0x78
    ::Il2CppArray<::GELIALJDFBL*>* CustomReadyConfigConditions; // 0xA0
    ::Il2CppArray<::GELIALJDFBL*>* PreshowConditions; // 0xA8
    ::Il2CppList<::HIPJPNGLMEP*>* UsableConditionDatas; // 0xB0
    ::RPG::GameCore::ICharacterSkillRowData* RowData; // 0xB8
    ::RPG::GameCore::SkillConfig* Config; // 0xC0
    ::FFLCBCBGMLI* m_Slot; // 0xC8
    ::GELIALJDFBL* InsertCondTask; // 0xD0
    ::Il2CppList<::RPG::GameCore::SkillData*>* AllChildSkillDatas; // 0xD8
    ::System::Int32 ChildIndex; // 0xE0
    ::System::UInt32 SkillConfigID; // 0xE4
    ::System::Int32 MaxCastTimes; // 0xE8
    ::System::UInt32 CommonActiveSkillID; // 0xEC
    ::System::Boolean IgnoreDisableAction; // 0xF0
    ::std::uint8_t _pad_0xF1[0x3];
    ::System::Int32 CurrentCoolDown; // 0xF4
    ::RPG::GameCore::AbilityProperty m_SPNeedType_k_u_BackingField; // 0xF8
    ::System::Int32 SkillIndex; // 0xFC
    ::RPG::GameCore::AttackDamageType AttackDamageTypePreshowAttach; // 0x100
    ::std::uint8_t m_OverrideProgressDisplayType[0x8]; // 0x104 (opaque: System.Nullable<RPG.GameCore.SkillSPProgressType>)
    ::System::Int32 DefaultCoolDown; // 0x10C
    ::System::Int32 LeftCastTimes; // 0x110
    ::std::uint8_t OverrideAIUltraSkillPriority[0x8]; // 0x114 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t _tail_pad_0x11C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC24DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UISkillIndex = ::RPG::Client::UISkillIndex (*)(void*, const ::MethodInfo*);
    struct Hook_get_UISkillIndex { static constexpr ::std::uintptr_t rva = 0xFC30080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UISkillIndex"; using Fn = Fn_get_UISkillIndex; };
    ::RPG::Client::UISkillIndex get_UISkillIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_UISKILLINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UISkillIndex (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_UISKILLINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillLayoutKey = ::RPG::GameCore::SkillLayoutKey (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillLayoutKey { static constexpr ::std::uintptr_t rva = 0xFC30200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillLayoutKey"; using Fn = Fn_get_SkillLayoutKey; };
    ::RPG::GameCore::SkillLayoutKey get_SkillLayoutKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_SKILLLAYOUTKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillLayoutKey (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_SKILLLAYOUTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPNeed { static constexpr ::std::uintptr_t rva = 0xFC2BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BPNeed"; using Fn = Fn_get_BPNeed; };
    ::RPG::GameCore::FixPoint get_BPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_BPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_BPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPAdd { static constexpr ::std::uintptr_t rva = 0xFC2FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BPAdd"; using Fn = Fn_get_BPAdd; };
    ::RPG::GameCore::FixPoint get_BPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_BPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_BPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPNeed { static constexpr ::std::uintptr_t rva = 0xFC30280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPNeed"; using Fn = Fn_get_SPNeed; };
    ::RPG::GameCore::FixPoint get_SPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_SPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_SPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPAdd { static constexpr ::std::uintptr_t rva = 0xFC2FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPAdd"; using Fn = Fn_get_SPAdd; };
    ::RPG::GameCore::FixPoint get_SPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_SPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_SPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SPMultipleRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPMultipleRatio { static constexpr ::std::uintptr_t rva = 0xFC302D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPMultipleRatio"; using Fn = Fn_get_SPMultipleRatio; };
    ::RPG::GameCore::FixPoint get_SPMultipleRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_SPMULTIPLERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_SPMULTIPLERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SPBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPBase { static constexpr ::std::uintptr_t rva = 0xFC30320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPBase"; using Fn = Fn_get_SPBase; };
    ::RPG::GameCore::FixPoint get_SPBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_SPBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_SPBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DelayRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DelayRatio { static constexpr ::std::uintptr_t rva = 0xFC30370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DelayRatio"; using Fn = Fn_get_DelayRatio; };
    ::RPG::GameCore::FixPoint get_DelayRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_DELAYRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_DELAYRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SPNeedType = ::RPG::GameCore::AbilityProperty (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPNeedType { static constexpr ::std::uintptr_t rva = 0xFC303C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPNeedType"; using Fn = Fn_get_SPNeedType; };
    ::RPG::GameCore::AbilityProperty get_SPNeedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_SPNEEDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityProperty (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_SPNEEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SPNeedType = ::System::Void (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*);
    struct Hook_set_SPNeedType { static constexpr ::std::uintptr_t rva = 0xFC303D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SPNeedType"; using Fn = Fn_set_SPNeedType; };
    ::System::Void set_SPNeedType(::RPG::GameCore::AbilityProperty a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_SET_SPNEEDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AbilityProperty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_SET_SPNEEDTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SPMaxType = ::RPG::GameCore::AbilityProperty (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPMaxType { static constexpr ::std::uintptr_t rva = 0xFC303E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SPMaxType"; using Fn = Fn_get_SPMaxType; };
    ::RPG::GameCore::AbilityProperty get_SPMaxType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_SPMAXTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AbilityProperty (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_SPMAXTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetInfo = ::RPG::GameCore::SkillTargetConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetInfo { static constexpr ::std::uintptr_t rva = 0xFC1EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetInfo"; using Fn = Fn_get_TargetInfo; };
    ::RPG::GameCore::SkillTargetConfig* get_TargetInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_TARGETINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillTargetConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_TARGETINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetTeamType = ::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTeamType { static constexpr ::std::uintptr_t rva = 0xFC30430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTeamType"; using Fn = Fn_get_TargetTeamType; };
    ::RPG::GameCore::TeamType get_TargetTeamType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_TARGETTEAMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_TARGETTEAMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AttackType = ::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackType { static constexpr ::std::uintptr_t rva = 0xFC304F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttackType"; using Fn = Fn_get_AttackType; };
    ::RPG::GameCore::AttackType get_AttackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_ATTACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_ATTACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillEffect = ::RPG::GameCore::SkillEffect (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillEffect { static constexpr ::std::uintptr_t rva = 0xFC1EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillEffect"; using Fn = Fn_get_SkillEffect; };
    ::RPG::GameCore::SkillEffect get_SkillEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_SKILLEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillEffect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_SKILLEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillComboValueDelta = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillComboValueDelta { static constexpr ::std::uintptr_t rva = 0xFC305F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillComboValueDelta"; using Fn = Fn_get_SkillComboValueDelta; };
    ::RPG::GameCore::FixPoint get_SkillComboValueDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_SKILLCOMBOVALUEDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_SKILLCOMBOVALUEDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReadyAnimState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReadyAnimState { static constexpr ::std::uintptr_t rva = 0xFC306F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReadyAnimState"; using Fn = Fn_get_ReadyAnimState; };
    ::System::String* get_ReadyAnimState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_READYANIMSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_READYANIMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialButtonType = ::RPG::GameCore::SkillUISpecialButtonType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialButtonType { static constexpr ::std::uintptr_t rva = 0xFC30790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialButtonType"; using Fn = Fn_get_SpecialButtonType; };
    ::RPG::GameCore::SkillUISpecialButtonType get_SpecialButtonType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_SPECIALBUTTONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillUISpecialButtonType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_SPECIALBUTTONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CustomSkillButtonPrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomSkillButtonPrefabPath { static constexpr ::std::uintptr_t rva = 0xFC30880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomSkillButtonPrefabPath"; using Fn = Fn_get_CustomSkillButtonPrefabPath; };
    ::System::String* get_CustomSkillButtonPrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_CUSTOMSKILLBUTTONPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_CUSTOMSKILLBUTTONPREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ForbidEnhanceEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForbidEnhanceEffect { static constexpr ::std::uintptr_t rva = 0xFC30920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForbidEnhanceEffect"; using Fn = Fn_get_ForbidEnhanceEffect; };
    ::System::Boolean get_ForbidEnhanceEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_FORBIDENHANCEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_FORBIDENHANCEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AssistSkillUIConfig = ::RPG::GameCore::AssistSkillUIConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistSkillUIConfig { static constexpr ::std::uintptr_t rva = 0xFC309B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistSkillUIConfig"; using Fn = Fn_get_AssistSkillUIConfig; };
    ::RPG::GameCore::AssistSkillUIConfig* get_AssistSkillUIConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_ASSISTSKILLUICONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AssistSkillUIConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_ASSISTSKILLUICONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_UIConfig = ::RPG::GameCore::SkillUIConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_UIConfig { static constexpr ::std::uintptr_t rva = 0xFC30820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__UIConfig"; using Fn = Fn_get_u_UIConfig; };
    ::RPG::GameCore::SkillUIConfig* get_u_UIConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_UICONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillUIConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_UICONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressDisplayType = ::RPG::GameCore::SkillSPProgressType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressDisplayType { static constexpr ::std::uintptr_t rva = 0xFC30A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressDisplayType"; using Fn = Fn_get_ProgressDisplayType; };
    ::RPG::GameCore::SkillSPProgressType get_ProgressDisplayType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_PROGRESSDISPLAYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillSPProgressType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_PROGRESSDISPLAYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OverrideProgressDisplayType = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OverrideProgressDisplayType { static constexpr ::std::uintptr_t rva = 0xFC30AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideProgressDisplayType"; using Fn = Fn_OverrideProgressDisplayType; };
    ::System::Void OverrideProgressDisplayType(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_OVERRIDEPROGRESSDISPLAYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_OVERRIDEPROGRESSDISPLAYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Slot = ::FFLCBCBGMLI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slot { static constexpr ::std::uintptr_t rva = 0xFC30BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slot"; using Fn = Fn_get_Slot; };
    ::FFLCBCBGMLI* get_Slot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_SLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFLCBCBGMLI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_SLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Slot = ::System::Void (*)(void*, ::FFLCBCBGMLI*, const ::MethodInfo*);
    struct Hook_set_Slot { static constexpr ::std::uintptr_t rva = 0xFC30C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Slot"; using Fn = Fn_set_Slot; };
    ::System::Void set_Slot(::FFLCBCBGMLI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_SET_SLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFLCBCBGMLI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_SET_SLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentCtrlType = ::RPG::GameCore::ControlSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCtrlType { static constexpr ::std::uintptr_t rva = 0xFC218A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentCtrlType"; using Fn = Fn_get_CurrentCtrlType; };
    ::RPG::GameCore::ControlSkillType get_CurrentCtrlType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_CURRENTCTRLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ControlSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_CURRENTCTRLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInsertCondtionMeet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInsertCondtionMeet { static constexpr ::std::uintptr_t rva = 0xFC2A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInsertCondtionMeet"; using Fn = Fn_get_IsInsertCondtionMeet; };
    ::System::Boolean get_IsInsertCondtionMeet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_ISINSERTCONDTIONMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_ISINSERTCONDTIONMEET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUsableConditionMeet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUsableConditionMeet { static constexpr ::std::uintptr_t rva = 0xFC2A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUsableConditionMeet"; using Fn = Fn_get_IsUsableConditionMeet; };
    ::System::Boolean get_IsUsableConditionMeet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_ISUSABLECONDITIONMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_ISUSABLECONDITIONMEET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisableCondtionMeet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisableCondtionMeet { static constexpr ::std::uintptr_t rva = 0xFC30C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisableCondtionMeet"; using Fn = Fn_get_IsVisableCondtionMeet; };
    ::System::Boolean get_IsVisableCondtionMeet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_ISVISABLECONDTIONMEET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_ISVISABLECONDTIONMEET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RootSkillData = ::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootSkillData { static constexpr ::std::uintptr_t rva = 0xFC30CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RootSkillData"; using Fn = Fn_get_RootSkillData; };
    ::RPG::GameCore::SkillData* get_RootSkillData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_ROOTSKILLDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_ROOTSKILLDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChildSkillCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChildSkillCount { static constexpr ::std::uintptr_t rva = 0xFC2AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChildSkillCount"; using Fn = Fn_get_ChildSkillCount; };
    ::System::Int32 get_ChildSkillCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_CHILDSKILLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_CHILDSKILLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LayerType = ::RPG::GameCore::SkillLayerType (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerType { static constexpr ::std::uintptr_t rva = 0xFC281F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LayerType"; using Fn = Fn_get_LayerType; };
    ::RPG::GameCore::SkillLayerType get_LayerType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_LAYERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillLayerType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_LAYERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowAsMenu = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowAsMenu { static constexpr ::std::uintptr_t rva = 0xFC30120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowAsMenu"; using Fn = Fn_get_ShowAsMenu; };
    ::System::Boolean get_ShowAsMenu(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_SHOWASMENU_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_SHOWASMENU_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanTraversalByComplexSkillAI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTraversalByComplexSkillAI { static constexpr ::std::uintptr_t rva = 0xFC30D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanTraversalByComplexSkillAI"; using Fn = Fn_get_CanTraversalByComplexSkillAI; };
    ::System::Boolean get_CanTraversalByComplexSkillAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_CANTRAVERSALBYCOMPLEXSKILLAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_CANTRAVERSALBYCOMPLEXSKILLAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalAIUltraSkillPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalAIUltraSkillPriority { static constexpr ::std::uintptr_t rva = 0xFC30DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalAIUltraSkillPriority"; using Fn = Fn_get_FinalAIUltraSkillPriority; };
    ::System::Int32 get_FinalAIUltraSkillPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GET_FINALAIULTRASKILLPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GET_FINALAIULTRASKILLPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDefaultProperty = ::System::Void (*)(void*, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_SetDefaultProperty { static constexpr ::std::uintptr_t rva = 0xFC24EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultProperty"; using Fn = Fn_SetDefaultProperty; };
    ::System::Void SetDefaultProperty(::RPG::GameCore::SkillPropertyType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_SETDEFAULTPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_SETDEFAULTPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverrideProperty = ::System::Void (*)(void*, ::RPG::GameCore::SkillPropertyType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetOverrideProperty { static constexpr ::std::uintptr_t rva = 0xFC30E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideProperty"; using Fn = Fn_SetOverrideProperty; };
    ::System::Void SetOverrideProperty(::RPG::GameCore::SkillPropertyType a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_SETOVERRIDEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillPropertyType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_SETOVERRIDEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPropertyValueIgnoreSlot = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::SkillPropertyType, const ::MethodInfo*);
    struct Hook_GetPropertyValueIgnoreSlot { static constexpr ::std::uintptr_t rva = 0xFC30EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyValueIgnoreSlot"; using Fn = Fn_GetPropertyValueIgnoreSlot; };
    ::RPG::GameCore::FixPoint GetPropertyValueIgnoreSlot(::RPG::GameCore::SkillPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GETPROPERTYVALUEIGNORESLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::SkillPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GETPROPERTYVALUEIGNORESLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPropertyValue = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::SkillPropertyType, const ::MethodInfo*);
    struct Hook_GetPropertyValue { static constexpr ::std::uintptr_t rva = 0xFC26340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertyValue"; using Fn = Fn_GetPropertyValue; };
    ::RPG::GameCore::FixPoint GetPropertyValue(::RPG::GameCore::SkillPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GETPROPERTYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::SkillPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GETPROPERTYVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ModifyProperty = ::System::Void (*)(void*, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillPropertyModifyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_ModifyProperty { static constexpr ::std::uintptr_t rva = 0xFC291C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyProperty"; using Fn = Fn_ModifyProperty; };
    ::System::Void ModifyProperty(::RPG::GameCore::SkillPropertyType a1, ::RPG::GameCore::SkillPropertyModifyType a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_MODIFYPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillPropertyType, ::RPG::GameCore::SkillPropertyModifyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_MODIFYPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddTags = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddTags { static constexpr ::std::uintptr_t rva = 0xFC30F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTags"; using Fn = Fn_AddTags; };
    ::System::Void AddTags(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_ADDTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_ADDTAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTags = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveTags { static constexpr ::std::uintptr_t rva = 0xFC31000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTags"; using Fn = Fn_RemoveTags; };
    ::System::Void RemoveTags(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_REMOVETAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_REMOVETAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAutoSelectPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAutoSelectPriority { static constexpr ::std::uintptr_t rva = 0xFC310B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAutoSelectPriority"; using Fn = Fn_GetAutoSelectPriority; };
    ::System::Int32 GetAutoSelectPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GETAUTOSELECTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GETAUTOSELECTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCustomReadyConfig = ::RPG::GameCore::SkillCustomReadyConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCustomReadyConfig { static constexpr ::std::uintptr_t rva = 0xFC311E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomReadyConfig"; using Fn = Fn_GetCustomReadyConfig; };
    ::RPG::GameCore::SkillCustomReadyConfig* GetCustomReadyConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GETCUSTOMREADYCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCustomReadyConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GETCUSTOMREADYCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReadyAnimState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReadyAnimState { static constexpr ::std::uintptr_t rva = 0xFC30700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReadyAnimState"; using Fn = Fn_GetReadyAnimState; };
    ::System::String* GetReadyAnimState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GETREADYANIMSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GETREADYANIMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReadyCustomFormationConfig = ::RPG::GameCore::SkillCustomFormationConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReadyCustomFormationConfig { static constexpr ::std::uintptr_t rva = 0xFC31310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReadyCustomFormationConfig"; using Fn = Fn_GetReadyCustomFormationConfig; };
    ::RPG::GameCore::SkillCustomFormationConfig* GetReadyCustomFormationConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GETREADYCUSTOMFORMATIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCustomFormationConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GETREADYCUSTOMFORMATIONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReadCameraConfig = ::System::Void (*)(void*, ::RPG::GameCore::VCameraConfig**, ::RPG::GameCore::VCameraConfig**, const ::MethodInfo*);
    struct Hook_GetReadCameraConfig { static constexpr ::std::uintptr_t rva = 0xFC31380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReadCameraConfig"; using Fn = Fn_GetReadCameraConfig; };
    ::System::Void GetReadCameraConfig(::RPG::GameCore::VCameraConfig** a1, ::RPG::GameCore::VCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GETREADCAMERACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::VCameraConfig**, ::RPG::GameCore::VCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GETREADCAMERACONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasMultiTargetGroup = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMultiTargetGroup { static constexpr ::std::uintptr_t rva = 0xFC314E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMultiTargetGroup"; using Fn = Fn_HasMultiTargetGroup; };
    ::System::Boolean HasMultiTargetGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_HASMULTITARGETGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_HASMULTITARGETGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnusableConditionResult = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnusableConditionResult { static constexpr ::std::uintptr_t rva = 0xFC2A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnusableConditionResult"; using Fn = Fn_GetUnusableConditionResult; };
    ::Il2CppObject* GetUnusableConditionResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SKILLDATA_GETUNUSABLECONDITIONRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SKILLDATA_GETUNUSABLECONDITIONRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkillData) == 0x120, "SkillData size mismatch");
static_assert(offsetof(SkillData, OverrideTargetInfo) == 0x10, "SkillData.OverrideTargetInfo offset mismatch");
static_assert(offsetof(SkillData, SkillTypeOverride) == 0x18, "SkillData.SkillTypeOverride offset mismatch");
static_assert(offsetof(SkillData, VisibleCondTask) == 0x20, "SkillData.VisibleCondTask offset mismatch");
static_assert(offsetof(SkillData, SkillCom) == 0x28, "SkillData.SkillCom offset mismatch");
static_assert(offsetof(SkillData, SkillTriggerKey) == 0x30, "SkillData.SkillTriggerKey offset mismatch");
static_assert(offsetof(SkillData, ParentSkillData) == 0x38, "SkillData.ParentSkillData offset mismatch");
static_assert(offsetof(SkillData, AssitLinkSourceSkill) == 0x40, "SkillData.AssitLinkSourceSkill offset mismatch");
static_assert(offsetof(SkillData, DefaultTargetInfo) == 0x48, "SkillData.DefaultTargetInfo offset mismatch");
static_assert(offsetof(SkillData, OverrideCameraConfigAdded) == 0x50, "SkillData.OverrideCameraConfigAdded offset mismatch");
static_assert(offsetof(SkillData, OverrideAnimState) == 0x58, "SkillData.OverrideAnimState offset mismatch");
static_assert(offsetof(SkillData, m_SkillProperties) == 0x60, "SkillData.m_SkillProperties offset mismatch");
static_assert(offsetof(SkillData, Tags) == 0x68, "SkillData.Tags offset mismatch");
static_assert(offsetof(SkillData, OverrideCameraConfig) == 0x70, "SkillData.OverrideCameraConfig offset mismatch");
static_assert(offsetof(SkillData, ComplexAI) == 0x78, "SkillData.ComplexAI offset mismatch");
static_assert(offsetof(SkillData, CustomReadyConfigConditions) == 0xA0, "SkillData.CustomReadyConfigConditions offset mismatch");
static_assert(offsetof(SkillData, PreshowConditions) == 0xA8, "SkillData.PreshowConditions offset mismatch");
static_assert(offsetof(SkillData, UsableConditionDatas) == 0xB0, "SkillData.UsableConditionDatas offset mismatch");
static_assert(offsetof(SkillData, RowData) == 0xB8, "SkillData.RowData offset mismatch");
static_assert(offsetof(SkillData, Config) == 0xC0, "SkillData.Config offset mismatch");
static_assert(offsetof(SkillData, m_Slot) == 0xC8, "SkillData.m_Slot offset mismatch");
static_assert(offsetof(SkillData, InsertCondTask) == 0xD0, "SkillData.InsertCondTask offset mismatch");
static_assert(offsetof(SkillData, AllChildSkillDatas) == 0xD8, "SkillData.AllChildSkillDatas offset mismatch");
static_assert(offsetof(SkillData, ChildIndex) == 0xE0, "SkillData.ChildIndex offset mismatch");
static_assert(offsetof(SkillData, SkillConfigID) == 0xE4, "SkillData.SkillConfigID offset mismatch");
static_assert(offsetof(SkillData, MaxCastTimes) == 0xE8, "SkillData.MaxCastTimes offset mismatch");
static_assert(offsetof(SkillData, CommonActiveSkillID) == 0xEC, "SkillData.CommonActiveSkillID offset mismatch");
static_assert(offsetof(SkillData, IgnoreDisableAction) == 0xF0, "SkillData.IgnoreDisableAction offset mismatch");
static_assert(offsetof(SkillData, CurrentCoolDown) == 0xF4, "SkillData.CurrentCoolDown offset mismatch");
static_assert(offsetof(SkillData, m_SPNeedType_k_u_BackingField) == 0xF8, "SkillData.m_SPNeedType_k_u_BackingField offset mismatch");
static_assert(offsetof(SkillData, SkillIndex) == 0xFC, "SkillData.SkillIndex offset mismatch");
static_assert(offsetof(SkillData, AttackDamageTypePreshowAttach) == 0x100, "SkillData.AttackDamageTypePreshowAttach offset mismatch");
static_assert(offsetof(SkillData, m_OverrideProgressDisplayType) == 0x104, "SkillData.m_OverrideProgressDisplayType offset mismatch");
static_assert(offsetof(SkillData, DefaultCoolDown) == 0x10C, "SkillData.DefaultCoolDown offset mismatch");
static_assert(offsetof(SkillData, LeftCastTimes) == 0x110, "SkillData.LeftCastTimes offset mismatch");
static_assert(offsetof(SkillData, OverrideAIUltraSkillPriority) == 0x114, "SkillData.OverrideAIUltraSkillPriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
