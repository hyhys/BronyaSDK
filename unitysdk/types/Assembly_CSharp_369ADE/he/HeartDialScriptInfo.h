#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeartDialEmoType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HeartDialStepType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_HEARTDIALSCRIPTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE6DED40)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_SCRIPTID_OFFSET UNITYSDK_OFFSET(0xE6E4180)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xE6E3D30)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_UNLOCKRAIDID_OFFSET UNITYSDK_OFFSET(0xE6E6F50)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_DIALOGUEINFO_OFFSET UNITYSDK_OFFSET(0xE6E3D70)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_CURRENTMAINNPC_OFFSET UNITYSDK_OFFSET(0xE6E6FA0)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_CURRENTSTEP_OFFSET UNITYSDK_OFFSET(0xE6E6FE0)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_SET_CURRENTSTEP_OFFSET UNITYSDK_OFFSET(0xE6E6FF0)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_CURRENTEMO_OFFSET UNITYSDK_OFFSET(0xE6E7000)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_SET_CURRENTEMO_OFFSET UNITYSDK_OFFSET(0xE6E7010)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_MISSINGEMPTYPE_OFFSET UNITYSDK_OFFSET(0xE6E4D10)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_ISSCRIPTANYCHANGE_OFFSET UNITYSDK_OFFSET(0xE6E6270)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_ADDNPC_OFFSET UNITYSDK_OFFSET(0xE6E0430)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_REFRESHMAINNPC_OFFSET UNITYSDK_OFFSET(0xE6E3DB0)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_SETNPCTRACEINFO_OFFSET UNITYSDK_OFFSET(0xE6E2A80)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_SETMAINNPC_OFFSET UNITYSDK_OFFSET(0xE6E7710)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYRELEASEMAINNPC_OFFSET UNITYSDK_OFFSET(0xE6E7790)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xE6E0070)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_CHANGENPCMODEL_OFFSET UNITYSDK_OFFSET(0xE6E77F0)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_CHANGEEMOTION_OFFSET UNITYSDK_OFFSET(0xE6E1F20)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_SETISCHANGE_OFFSET UNITYSDK_OFFSET(0xE6E1C40)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_REFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xE6E1CA0)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_MODIFYOVERRIDEINFO_OFFSET UNITYSDK_OFFSET(0xE6E7350)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_SHOWPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE6E6170)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_PLAYSTARTPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE6E62E0)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYSHOWTOASTAFTERPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE6E2340)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GETMISSINGITEMDATA_OFFSET UNITYSDK_OFFSET(0xE6E44D0)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GETLOCKITEMDATA_OFFSET UNITYSDK_OFFSET(0xE6E4530)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GETFULLCONDITIONDESCTEXTID_OFFSET UNITYSDK_OFFSET(0xE6E5650)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GETFULLCONDITIONMAINMISSIONID_OFFSET UNITYSDK_OFFSET(0xE6E5A90)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_HASEMOTYPE_OFFSET UNITYSDK_OFFSET(0xE6E5D00)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_SETFLOORID_OFFSET UNITYSDK_OFFSET(0xE6E0300)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_SETCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xE6E03E0)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_PLAYPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE6E7F60)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_REFRESHDIALOGUEINFO_OFFSET UNITYSDK_OFFSET(0xE6E7840)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GETDIALOGCONFIG_OFFSET UNITYSDK_OFFSET(0xE6E7020)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GETCURRENTDIALOGUEID_OFFSET UNITYSDK_OFFSET(0xE6E86E0)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GETCURRENTEMODIALOGUE_OFFSET UNITYSDK_OFFSET(0xE6E8850)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_ONSTARTPERFORMANCEEND_OFFSET UNITYSDK_OFFSET(0xE6E88F0)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_GETCONDITIONITEMLIST_OFFSET UNITYSDK_OFFSET(0xE6E8290)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYPLAYDIALOGUEOVERRIDEINFO_OFFSET UNITYSDK_OFFSET(0xE6E7A80)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYPLAYOVERRIDEINFO_OFFSET UNITYSDK_OFFSET(0xE6E8B60)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYPLAYPREOVERRIDEINFO_OFFSET UNITYSDK_OFFSET(0xE6E8650)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_UNLOADLASTGROUP_OFFSET UNITYSDK_OFFSET(0xE6E7B00)
#define RPG_CLIENT_HEARTDIALSCRIPTINFO_LOADCURRENTCUSTOMGROUP_OFFSET UNITYSDK_OFFSET(0xE6E7DA0)

namespace RPG::Client {
namespace offsets {
struct HeartDialScriptInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68773u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__dialogDict = 0x10u;
    static constexpr ::std::size_t kField__scriptRow = 0x18u;
    static constexpr ::std::size_t kField__scriptConfig = 0x20u;
    static constexpr ::std::size_t kField__scriptDialogPath = 0x28u;
    static constexpr ::std::size_t kField__scriptconditionRow = 0x30u;
    static constexpr ::std::size_t kField__act_Compt = 0x38u;
    static constexpr ::std::size_t kField__playPerformanceInfo = 0x40u;
    static constexpr ::std::size_t kField__npcList = 0x48u;
    static constexpr ::std::size_t kField__currentMainNpc = 0x50u;
    static constexpr ::std::size_t kField__dialogueInfo = 0x58u;
    static constexpr ::std::size_t kField__emoDialogueDict = 0x60u;
    static constexpr ::std::size_t kField__lastDialogueInfo = 0x68u;
    static constexpr ::std::size_t kField__isEmotionChange = 0x70u;
    static constexpr ::std::size_t kField__needPlayPerformance = 0x71u;
    static constexpr ::std::size_t kField__isStepChange = 0x72u;
    static constexpr ::std::size_t kField__floorID = 0x74u;
    static constexpr ::std::size_t kField__currentStep_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField__dialogueID = 0x7Cu;
    static constexpr ::std::size_t kField__currentEmo_k_u_BackingField = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6DED40u;
    static constexpr ::std::uintptr_t kRva_get_ScriptID = 0xE6E4180u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xE6E3D30u;
    static constexpr ::std::uintptr_t kRva_get_UnlockRaidID = 0xE6E6F50u;
    static constexpr ::std::uintptr_t kRva_get_DialogueInfo = 0xE6E3D70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMainNPC = 0xE6E6FA0u;
    static constexpr ::std::uintptr_t kRva_get_currentStep = 0xE6E6FE0u;
    static constexpr ::std::uintptr_t kRva_set_currentStep = 0xE6E6FF0u;
    static constexpr ::std::uintptr_t kRva_get_currentEmo = 0xE6E7000u;
    static constexpr ::std::uintptr_t kRva_set_currentEmo = 0xE6E7010u;
    static constexpr ::std::uintptr_t kRva_get_missingEmpType = 0xE6E4D10u;
    static constexpr ::std::uintptr_t kRva_get_isScriptAnyChange = 0xE6E6270u;
    static constexpr ::std::uintptr_t kRva_AddNPC = 0xE6E0430u;
    static constexpr ::std::uintptr_t kRva_RefreshMainNpc = 0xE6E3DB0u;
    static constexpr ::std::uintptr_t kRva_SetNpcTraceInfo = 0xE6E2A80u;
    static constexpr ::std::uintptr_t kRva_SetMainNpc = 0xE6E7710u;
    static constexpr ::std::uintptr_t kRva_TryReleaseMainNpc = 0xE6E7790u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE6E0070u;
    static constexpr ::std::uintptr_t kRva_ChangeNPCModel = 0xE6E77F0u;
    static constexpr ::std::uintptr_t kRva_ChangeEmotion = 0xE6E1F20u;
    static constexpr ::std::uintptr_t kRva_SetIsChange = 0xE6E1C40u;
    static constexpr ::std::uintptr_t kRva_RefreshState = 0xE6E1CA0u;
    static constexpr ::std::uintptr_t kRva_ModifyOverrideInfo = 0xE6E7350u;
    static constexpr ::std::uintptr_t kRva_ShowPerformance = 0xE6E6170u;
    static constexpr ::std::uintptr_t kRva_PlayStartPerformance = 0xE6E62E0u;
    static constexpr ::std::uintptr_t kRva_TryShowToastAfterPerformance = 0xE6E2340u;
    static constexpr ::std::uintptr_t kRva_GetMissingItemData = 0xE6E44D0u;
    static constexpr ::std::uintptr_t kRva_GetLockItemData = 0xE6E4530u;
    static constexpr ::std::uintptr_t kRva_GetFullConditionDescTextID = 0xE6E5650u;
    static constexpr ::std::uintptr_t kRva_GetFullConditionMainMissionID = 0xE6E5A90u;
    static constexpr ::std::uintptr_t kRva_HasEmoType = 0xE6E5D00u;
    static constexpr ::std::uintptr_t kRva_SetFloorID = 0xE6E0300u;
    static constexpr ::std::uintptr_t kRva_SetConfigPath = 0xE6E03E0u;
    static constexpr ::std::uintptr_t kRva_PlayPerformance = 0xE6E7F60u;
    static constexpr ::std::uintptr_t kRva_RefreshDialogueInfo = 0xE6E7840u;
    static constexpr ::std::uintptr_t kRva_GetDialogConfig = 0xE6E7020u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDialogueID = 0xE6E86E0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentEmoDialogue = 0xE6E8850u;
    static constexpr ::std::uintptr_t kRva_OnStartPerformanceEnd = 0xE6E88F0u;
    static constexpr ::std::uintptr_t kRva_GetConditionItemList = 0xE6E8290u;
    static constexpr ::std::uintptr_t kRva_TryPlayDialogueOverrideInfo = 0xE6E7A80u;
    static constexpr ::std::uintptr_t kRva_TryPlayOverrideInfo = 0xE6E8B60u;
    static constexpr ::std::uintptr_t kRva_TryPlayPreOverrideInfo = 0xE6E8650u;
    static constexpr ::std::uintptr_t kRva_UnloadLastGroup = 0xE6E7B00u;
    static constexpr ::std::uintptr_t kRva_LoadCurrentCustomGroup = 0xE6E7DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeartDialScriptInfo_TypeDefinitionIndex = 68773u;
#pragma pack(push, 1)
class HeartDialScriptInfo : public ::Il2CppObject {
public:
    using NotifyParam = ::RPG::Client::HeartDialScriptInfo__NotifyParam;
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameLevelHeartDialDialogueConfig*>* _dialogDict; // 0x10
    ::RPG::GameCore::HeartDialScriptRow* _scriptRow; // 0x18
    ::RPG::GameCore::GameLevelHeartDialScriptConfig* _scriptConfig; // 0x20
    ::System::String* _scriptDialogPath; // 0x28
    ::RPG::GameCore::HeartDialScriptConditionRow* _scriptconditionRow; // 0x30
    ::RPG::GameCore::LevelGraphComponent* _act_Compt; // 0x38
    ::RPG::GameCore::GameLevelHeartDialPerformance* _playPerformanceInfo; // 0x40
    ::Il2CppList<::OMMEIHJOHGJ*>* _npcList; // 0x48
    ::OMMEIHJOHGJ* _currentMainNpc; // 0x50
    ::LOBFFHLFKOL* _dialogueInfo; // 0x58
    ::Il2CppDictionary<::System::Int32, ::System::UInt32>* _emoDialogueDict; // 0x60
    ::LOBFFHLFKOL* _lastDialogueInfo; // 0x68
    ::System::Boolean _isEmotionChange; // 0x70
    ::System::Boolean _needPlayPerformance; // 0x71
    ::System::Boolean _isStepChange; // 0x72
    ::std::uint8_t _pad_0x73[0x1];
    ::System::UInt32 _floorID; // 0x74
    ::RPG::GameCore::HeartDialStepType _currentStep_k_u_BackingField; // 0x78
    ::System::UInt32 _dialogueID; // 0x7C
    ::RPG::GameCore::HeartDialEmoType _currentEmo_k_u_BackingField; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::HeartDialScriptRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6DED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::HeartDialScriptRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HeartDialScriptRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScriptID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScriptID { static constexpr ::std::uintptr_t rva = 0xE6E4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScriptID"; using Fn = Fn_get_ScriptID; };
    ::System::UInt32 get_ScriptID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_SCRIPTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_SCRIPTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xE6E3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockRaidID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockRaidID { static constexpr ::std::uintptr_t rva = 0xE6E6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockRaidID"; using Fn = Fn_get_UnlockRaidID; };
    ::System::UInt32 get_UnlockRaidID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_UNLOCKRAIDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_UNLOCKRAIDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DialogueInfo = ::LOBFFHLFKOL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DialogueInfo { static constexpr ::std::uintptr_t rva = 0xE6E3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DialogueInfo"; using Fn = Fn_get_DialogueInfo; };
    ::LOBFFHLFKOL* get_DialogueInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_DIALOGUEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOBFFHLFKOL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_DIALOGUEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentMainNPC = ::OMMEIHJOHGJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMainNPC { static constexpr ::std::uintptr_t rva = 0xE6E6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentMainNPC"; using Fn = Fn_get_CurrentMainNPC; };
    ::OMMEIHJOHGJ* get_CurrentMainNPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_CURRENTMAINNPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMMEIHJOHGJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_CURRENTMAINNPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_currentStep = ::RPG::GameCore::HeartDialStepType (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentStep { static constexpr ::std::uintptr_t rva = 0xE6E6FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentStep"; using Fn = Fn_get_currentStep; };
    ::RPG::GameCore::HeartDialStepType get_currentStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_CURRENTSTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeartDialStepType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_CURRENTSTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_currentStep = ::System::Void (*)(void*, ::RPG::GameCore::HeartDialStepType, const ::MethodInfo*);
    struct Hook_set_currentStep { static constexpr ::std::uintptr_t rva = 0xE6E6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_currentStep"; using Fn = Fn_set_currentStep; };
    ::System::Void set_currentStep(::RPG::GameCore::HeartDialStepType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_SET_CURRENTSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HeartDialStepType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_SET_CURRENTSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_currentEmo = ::RPG::GameCore::HeartDialEmoType (*)(void*, const ::MethodInfo*);
    struct Hook_get_currentEmo { static constexpr ::std::uintptr_t rva = 0xE6E7000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentEmo"; using Fn = Fn_get_currentEmo; };
    ::RPG::GameCore::HeartDialEmoType get_currentEmo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_CURRENTEMO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeartDialEmoType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_CURRENTEMO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_currentEmo = ::System::Void (*)(void*, ::RPG::GameCore::HeartDialEmoType, const ::MethodInfo*);
    struct Hook_set_currentEmo { static constexpr ::std::uintptr_t rva = 0xE6E7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_currentEmo"; using Fn = Fn_set_currentEmo; };
    ::System::Void set_currentEmo(::RPG::GameCore::HeartDialEmoType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_SET_CURRENTEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HeartDialEmoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_SET_CURRENTEMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_missingEmpType = ::RPG::GameCore::HeartDialEmoType (*)(void*, const ::MethodInfo*);
    struct Hook_get_missingEmpType { static constexpr ::std::uintptr_t rva = 0xE6E4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_missingEmpType"; using Fn = Fn_get_missingEmpType; };
    ::RPG::GameCore::HeartDialEmoType get_missingEmpType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_MISSINGEMPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HeartDialEmoType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_MISSINGEMPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isScriptAnyChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isScriptAnyChange { static constexpr ::std::uintptr_t rva = 0xE6E6270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isScriptAnyChange"; using Fn = Fn_get_isScriptAnyChange; };
    ::System::Boolean get_isScriptAnyChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_ISSCRIPTANYCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GET_ISSCRIPTANYCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddNPC = ::System::Void (*)(void*, ::OMMEIHJOHGJ*, const ::MethodInfo*);
    struct Hook_AddNPC { static constexpr ::std::uintptr_t rva = 0xE6E0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNPC"; using Fn = Fn_AddNPC; };
    ::System::Void AddNPC(::OMMEIHJOHGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_ADDNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMMEIHJOHGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_ADDNPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshMainNpc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshMainNpc { static constexpr ::std::uintptr_t rva = 0xE6E3DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshMainNpc"; using Fn = Fn_RefreshMainNpc; };
    ::System::Void RefreshMainNpc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_REFRESHMAINNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_REFRESHMAINNPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNpcTraceInfo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetNpcTraceInfo { static constexpr ::std::uintptr_t rva = 0xE6E2A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNpcTraceInfo"; using Fn = Fn_SetNpcTraceInfo; };
    ::System::Void SetNpcTraceInfo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_SETNPCTRACEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_SETNPCTRACEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMainNpc = ::System::Void (*)(void*, ::OMMEIHJOHGJ*, const ::MethodInfo*);
    struct Hook_SetMainNpc { static constexpr ::std::uintptr_t rva = 0xE6E7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMainNpc"; using Fn = Fn_SetMainNpc; };
    ::System::Void SetMainNpc(::OMMEIHJOHGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_SETMAINNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMMEIHJOHGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_SETMAINNPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryReleaseMainNpc = ::System::Void (*)(void*, ::OMMEIHJOHGJ*, const ::MethodInfo*);
    struct Hook_TryReleaseMainNpc { static constexpr ::std::uintptr_t rva = 0xE6E7790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReleaseMainNpc"; using Fn = Fn_TryReleaseMainNpc; };
    ::System::Void TryReleaseMainNpc(::OMMEIHJOHGJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYRELEASEMAINNPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMMEIHJOHGJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYRELEASEMAINNPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE6E0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeNPCModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ChangeNPCModel { static constexpr ::std::uintptr_t rva = 0xE6E77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeNPCModel"; using Fn = Fn_ChangeNPCModel; };
    ::System::Void ChangeNPCModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_CHANGENPCMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_CHANGENPCMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeEmotion = ::System::Void (*)(void*, ::RPG::GameCore::HeartDialEmoType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ChangeEmotion { static constexpr ::std::uintptr_t rva = 0xE6E1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeEmotion"; using Fn = Fn_ChangeEmotion; };
    ::System::Void ChangeEmotion(::RPG::GameCore::HeartDialEmoType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_CHANGEEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HeartDialEmoType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_CHANGEEMOTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIsChange = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsChange { static constexpr ::std::uintptr_t rva = 0xE6E1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsChange"; using Fn = Fn_SetIsChange; };
    ::System::Void SetIsChange(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_SETISCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_SETISCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshState = ::System::Void (*)(void*, ::RPG::GameCore::HeartDialStepType, ::RPG::GameCore::HeartDialEmoType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshState { static constexpr ::std::uintptr_t rva = 0xE6E1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshState"; using Fn = Fn_RefreshState; };
    ::System::Void RefreshState(::RPG::GameCore::HeartDialStepType a1, ::RPG::GameCore::HeartDialEmoType a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_REFRESHSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HeartDialStepType, ::RPG::GameCore::HeartDialEmoType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_REFRESHSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ModifyOverrideInfo = ::System::Void (*)(void*, ::JMCHDIEPEJP*, const ::MethodInfo*);
    struct Hook_ModifyOverrideInfo { static constexpr ::std::uintptr_t rva = 0xE6E7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ModifyOverrideInfo"; using Fn = Fn_ModifyOverrideInfo; };
    ::System::Void ModifyOverrideInfo(::JMCHDIEPEJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_MODIFYOVERRIDEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMCHDIEPEJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_MODIFYOVERRIDEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPerformance { static constexpr ::std::uintptr_t rva = 0xE6E6170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPerformance"; using Fn = Fn_ShowPerformance; };
    ::System::Boolean ShowPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_SHOWPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_SHOWPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayStartPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PlayStartPerformance { static constexpr ::std::uintptr_t rva = 0xE6E62E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayStartPerformance"; using Fn = Fn_PlayStartPerformance; };
    ::System::Boolean PlayStartPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_PLAYSTARTPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_PLAYSTARTPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryShowToastAfterPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowToastAfterPerformance { static constexpr ::std::uintptr_t rva = 0xE6E2340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowToastAfterPerformance"; using Fn = Fn_TryShowToastAfterPerformance; };
    ::System::Void TryShowToastAfterPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYSHOWTOASTAFTERPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYSHOWTOASTAFTERPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMissingItemData = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMissingItemData { static constexpr ::std::uintptr_t rva = 0xE6E44D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMissingItemData"; using Fn = Fn_GetMissingItemData; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* GetMissingItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GETMISSINGITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GETMISSINGITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLockItemData = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLockItemData { static constexpr ::std::uintptr_t rva = 0xE6E4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLockItemData"; using Fn = Fn_GetLockItemData; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* GetLockItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GETLOCKITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GETLOCKITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFullConditionDescTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetFullConditionDescTextID { static constexpr ::std::uintptr_t rva = 0xE6E5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullConditionDescTextID"; using Fn = Fn_GetFullConditionDescTextID; };
    ::RPG::Client::TextID GetFullConditionDescTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GETFULLCONDITIONDESCTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GETFULLCONDITIONDESCTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFullConditionMainMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFullConditionMainMissionID { static constexpr ::std::uintptr_t rva = 0xE6E5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFullConditionMainMissionID"; using Fn = Fn_GetFullConditionMainMissionID; };
    ::System::UInt32 GetFullConditionMainMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GETFULLCONDITIONMAINMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GETFULLCONDITIONMAINMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasEmoType = ::System::Boolean (*)(void*, ::RPG::GameCore::HeartDialEmoType, const ::MethodInfo*);
    struct Hook_HasEmoType { static constexpr ::std::uintptr_t rva = 0xE6E5D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEmoType"; using Fn = Fn_HasEmoType; };
    ::System::Boolean HasEmoType(::RPG::GameCore::HeartDialEmoType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_HASEMOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::HeartDialEmoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_HASEMOTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFloorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetFloorID { static constexpr ::std::uintptr_t rva = 0xE6E0300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloorID"; using Fn = Fn_SetFloorID; };
    ::System::Void SetFloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_SETFLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_SETFLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetConfigPath { static constexpr ::std::uintptr_t rva = 0xE6E03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfigPath"; using Fn = Fn_SetConfigPath; };
    ::System::Void SetConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_SETCONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_SETCONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayPerformance = ::System::Boolean (*)(void*, ::RPG::GameCore::GameLevelHeartDialPerformance*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayPerformance { static constexpr ::std::uintptr_t rva = 0xE6E7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPerformance"; using Fn = Fn_PlayPerformance; };
    ::System::Boolean PlayPerformance(::RPG::GameCore::GameLevelHeartDialPerformance* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_PLAYPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameLevelHeartDialPerformance*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_PLAYPERFORMANCE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshDialogueInfo = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RefreshDialogueInfo { static constexpr ::std::uintptr_t rva = 0xE6E7840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshDialogueInfo"; using Fn = Fn_RefreshDialogueInfo; };
    ::System::Void RefreshDialogueInfo(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_REFRESHDIALOGUEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_REFRESHDIALOGUEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDialogConfig = ::RPG::GameCore::GameLevelHeartDialDialogueConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDialogConfig { static constexpr ::std::uintptr_t rva = 0xE6E7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDialogConfig"; using Fn = Fn_GetDialogConfig; };
    ::RPG::GameCore::GameLevelHeartDialDialogueConfig* GetDialogConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GETDIALOGCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameLevelHeartDialDialogueConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GETDIALOGCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentDialogueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDialogueID { static constexpr ::std::uintptr_t rva = 0xE6E86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDialogueID"; using Fn = Fn_GetCurrentDialogueID; };
    ::System::UInt32 GetCurrentDialogueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GETCURRENTDIALOGUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GETCURRENTDIALOGUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentEmoDialogue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentEmoDialogue { static constexpr ::std::uintptr_t rva = 0xE6E8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentEmoDialogue"; using Fn = Fn_GetCurrentEmoDialogue; };
    ::System::UInt32 GetCurrentEmoDialogue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GETCURRENTEMODIALOGUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GETCURRENTEMODIALOGUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnStartPerformanceEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStartPerformanceEnd { static constexpr ::std::uintptr_t rva = 0xE6E88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnStartPerformanceEnd"; using Fn = Fn_OnStartPerformanceEnd; };
    ::System::Void OnStartPerformanceEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_ONSTARTPERFORMANCEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_ONSTARTPERFORMANCEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConditionItemList = ::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConditionItemList { static constexpr ::std::uintptr_t rva = 0xE6E8290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConditionItemList"; using Fn = Fn_GetConditionItemList; };
    ::Il2CppList<::RPG::GameCore::ItemConfig*>* GetConditionItemList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_GETCONDITIONITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemConfig*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_GETCONDITIONITEMLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryPlayDialogueOverrideInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryPlayDialogueOverrideInfo { static constexpr ::std::uintptr_t rva = 0xE6E7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlayDialogueOverrideInfo"; using Fn = Fn_TryPlayDialogueOverrideInfo; };
    ::System::Void TryPlayDialogueOverrideInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYPLAYDIALOGUEOVERRIDEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYPLAYDIALOGUEOVERRIDEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryPlayOverrideInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryPlayOverrideInfo { static constexpr ::std::uintptr_t rva = 0xE6E8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlayOverrideInfo"; using Fn = Fn_TryPlayOverrideInfo; };
    ::System::Void TryPlayOverrideInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYPLAYOVERRIDEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYPLAYOVERRIDEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryPlayPreOverrideInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryPlayPreOverrideInfo { static constexpr ::std::uintptr_t rva = 0xE6E8650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlayPreOverrideInfo"; using Fn = Fn_TryPlayPreOverrideInfo; };
    ::System::Void TryPlayPreOverrideInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYPLAYPREOVERRIDEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_TRYPLAYPREOVERRIDEINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadLastGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadLastGroup { static constexpr ::std::uintptr_t rva = 0xE6E7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadLastGroup"; using Fn = Fn_UnloadLastGroup; };
    ::System::Void UnloadLastGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_UNLOADLASTGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_UNLOADLASTGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadCurrentCustomGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadCurrentCustomGroup { static constexpr ::std::uintptr_t rva = 0xE6E7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadCurrentCustomGroup"; using Fn = Fn_LoadCurrentCustomGroup; };
    ::System::Void LoadCurrentCustomGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HEARTDIALSCRIPTINFO_LOADCURRENTCUSTOMGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HEARTDIALSCRIPTINFO_LOADCURRENTCUSTOMGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeartDialScriptInfo) == 0x88, "HeartDialScriptInfo size mismatch");
static_assert(offsetof(HeartDialScriptInfo, _dialogDict) == 0x10, "HeartDialScriptInfo._dialogDict offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _scriptRow) == 0x18, "HeartDialScriptInfo._scriptRow offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _scriptConfig) == 0x20, "HeartDialScriptInfo._scriptConfig offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _scriptDialogPath) == 0x28, "HeartDialScriptInfo._scriptDialogPath offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _scriptconditionRow) == 0x30, "HeartDialScriptInfo._scriptconditionRow offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _act_Compt) == 0x38, "HeartDialScriptInfo._act_Compt offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _playPerformanceInfo) == 0x40, "HeartDialScriptInfo._playPerformanceInfo offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _npcList) == 0x48, "HeartDialScriptInfo._npcList offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _currentMainNpc) == 0x50, "HeartDialScriptInfo._currentMainNpc offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _dialogueInfo) == 0x58, "HeartDialScriptInfo._dialogueInfo offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _emoDialogueDict) == 0x60, "HeartDialScriptInfo._emoDialogueDict offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _lastDialogueInfo) == 0x68, "HeartDialScriptInfo._lastDialogueInfo offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _isEmotionChange) == 0x70, "HeartDialScriptInfo._isEmotionChange offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _needPlayPerformance) == 0x71, "HeartDialScriptInfo._needPlayPerformance offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _isStepChange) == 0x72, "HeartDialScriptInfo._isStepChange offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _floorID) == 0x74, "HeartDialScriptInfo._floorID offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _currentStep_k_u_BackingField) == 0x78, "HeartDialScriptInfo._currentStep_k_u_BackingField offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _dialogueID) == 0x7C, "HeartDialScriptInfo._dialogueID offset mismatch");
static_assert(offsetof(HeartDialScriptInfo, _currentEmo_k_u_BackingField) == 0x80, "HeartDialScriptInfo._currentEmo_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
