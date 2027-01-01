#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SYSTEMOPENMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF62A390)
#define RPG_CLIENT_SYSTEMOPENMODULE_UNINITBLOCK_OFFSET UNITYSDK_OFFSET(0xF6291F0)
#define RPG_CLIENT_SYSTEMOPENMODULE_DISPOSEBLOCK_OFFSET UNITYSDK_OFFSET(0xF629290)
#define RPG_CLIENT_SYSTEMOPENMODULE_ADDBLOCKNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF629340)
#define RPG_CLIENT_SYSTEMOPENMODULE_ONCLEARHUDTEMPLATE_OFFSET UNITYSDK_OFFSET(0xF6294A0)
#define RPG_CLIENT_SYSTEMOPENMODULE_ADDHUDTEMPLATEBLOCK_OFFSET UNITYSDK_OFFSET(0xF629570)
#define RPG_CLIENT_SYSTEMOPENMODULE_REMOVEHUDTEMPLATEBLOCK_OFFSET UNITYSDK_OFFSET(0xF629B20)
#define RPG_CLIENT_SYSTEMOPENMODULE_CLEARHUDTEMPLATEBLOCK_OFFSET UNITYSDK_OFFSET(0xF6294F0)
#define RPG_CLIENT_SYSTEMOPENMODULE_CHECKISCANSHOWWHEEL_OFFSET UNITYSDK_OFFSET(0xF629F10)
#define RPG_CLIENT_SYSTEMOPENMODULE_ISGOTOTYPEBLOCKED_OFFSET UNITYSDK_OFFSET(0xF62A0D0)
#define RPG_CLIENT_SYSTEMOPENMODULE_ADDBLOCKEDDATA_OFFSET UNITYSDK_OFFSET(0xF6296F0)
#define RPG_CLIENT_SYSTEMOPENMODULE_CLEARBLOCKEDDATA_OFFSET UNITYSDK_OFFSET(0xF629CE0)
#define RPG_CLIENT_SYSTEMOPENMODULE_GET_BLOCKEDHUDTYPES_OFFSET UNITYSDK_OFFSET(0xF62A350)
#define RPG_CLIENT_SYSTEMOPENMODULE_SET_BLOCKEDHUDTYPES_OFFSET UNITYSDK_OFFSET(0xF62A360)
#define RPG_CLIENT_SYSTEMOPENMODULE_GET_ACTIONHINTSET_OFFSET UNITYSDK_OFFSET(0xF62A370)
#define RPG_CLIENT_SYSTEMOPENMODULE_SET_ACTIONHINTSET_OFFSET UNITYSDK_OFFSET(0xF62A380)
#define RPG_CLIENT_SYSTEMOPENMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF62A6F0)
#define RPG_CLIENT_SYSTEMOPENMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF62AF50)
#define RPG_CLIENT_SYSTEMOPENMODULE_TRYGETFUNCENTRANCEDATA_OFFSET UNITYSDK_OFFSET(0xF62B130)
#define RPG_CLIENT_SYSTEMOPENMODULE_GETFUNCTIONDATA_OFFSET UNITYSDK_OFFSET(0xF62B1C0)
#define RPG_CLIENT_SYSTEMOPENMODULE_GETFUNCTIONUNLOCKDATA_OFFSET UNITYSDK_OFFSET(0xF62B250)
#define RPG_CLIENT_SYSTEMOPENMODULE_FORCEREFRESHFUNCENTRANCEDATA_OFFSET UNITYSDK_OFFSET(0xF62B2E0)
#define RPG_CLIENT_SYSTEMOPENMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF62B3C0)
#define RPG_CLIENT_SYSTEMOPENMODULE_UPDATEOPENSTATUS_OFFSET UNITYSDK_OFFSET(0xF62B830)
#define RPG_CLIENT_SYSTEMOPENMODULE_CHECKCANSHOW_OFFSET UNITYSDK_OFFSET(0xF62B8B0)
#define RPG_CLIENT_SYSTEMOPENMODULE_GETDESKTOPAPPLIST_OFFSET UNITYSDK_OFFSET(0xF62B9E0)
#define RPG_CLIENT_SYSTEMOPENMODULE_GETDOCKAPPLIST_OFFSET UNITYSDK_OFFSET(0xF62BCA0)
#define RPG_CLIENT_SYSTEMOPENMODULE_GETHUDFUNCENTRANCELIST_OFFSET UNITYSDK_OFFSET(0xF62BD30)
#define RPG_CLIENT_SYSTEMOPENMODULE_GETLEFTTOPHUDFUNCENTRANCELIST_OFFSET UNITYSDK_OFFSET(0xF62C1D0)
#define RPG_CLIENT_SYSTEMOPENMODULE_GETLEFTHUDFUNCENTRANCELIST_OFFSET UNITYSDK_OFFSET(0xF62C360)
#define RPG_CLIENT_SYSTEMOPENMODULE_GETEXITFUNCENTRANCES_OFFSET UNITYSDK_OFFSET(0xF62C530)
#define RPG_CLIENT_SYSTEMOPENMODULE_ISMODESHOWCHAT_OFFSET UNITYSDK_OFFSET(0xF62C580)
#define RPG_CLIENT_SYSTEMOPENMODULE_HASGOTOTYPE_OFFSET UNITYSDK_OFFSET(0xF62C600)
#define RPG_CLIENT_SYSTEMOPENMODULE_CHECKISOPEN_OFFSET UNITYSDK_OFFSET(0xF62C6A0)
#define RPG_CLIENT_SYSTEMOPENMODULE_GETCURRENTFUNCTIONENTRANCELISTID_OFFSET UNITYSDK_OFFSET(0xF62C740)
#define RPG_CLIENT_SYSTEMOPENMODULE_ISOPEN_OFFSET UNITYSDK_OFFSET(0xF62C920)
#define RPG_CLIENT_SYSTEMOPENMODULE_GETISNOTOPENREASON_OFFSET UNITYSDK_OFFSET(0xF62CCB0)
#define RPG_CLIENT_SYSTEMOPENMODULE_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF62C980)
#define RPG_CLIENT_SYSTEMOPENMODULE_CANSHOW_OFFSET UNITYSDK_OFFSET(0xF62CA30)
#define RPG_CLIENT_SYSTEMOPENMODULE_ISCOMMUNICATIONRESTRICTED_OFFSET UNITYSDK_OFFSET(0xF62D2B0)
#define RPG_CLIENT_SYSTEMOPENMODULE_ISGOTOIDVALID_OFFSET UNITYSDK_OFFSET(0xF62D410)
#define RPG_CLIENT_SYSTEMOPENMODULE_GETCONDITIONCHECKERBYUNLOCKID_OFFSET UNITYSDK_OFFSET(0xF62D170)
#define RPG_CLIENT_SYSTEMOPENMODULE_CONDITIONPREPARED_OFFSET UNITYSDK_OFFSET(0xF62D740)
#define RPG_CLIENT_SYSTEMOPENMODULE_CONDITIONPREPARED_OFFSET_2 UNITYSDK_OFFSET(0xF62D8F0)
#define RPG_CLIENT_SYSTEMOPENMODULE_SKIPMAILEXPIRECHECK_OFFSET UNITYSDK_OFFSET(0xF62DB90)
#define RPG_CLIENT_SYSTEMOPENMODULE_OVERRIDEFUNCENTRANCELISTID_OFFSET UNITYSDK_OFFSET(0xF62DBD0)
#define RPG_CLIENT_SYSTEMOPENMODULE_RESETFUNCENTRANCELISTIDTODEFAULT_OFFSET UNITYSDK_OFFSET(0xF62DC30)
#define RPG_CLIENT_SYSTEMOPENMODULE_GETMAINMISSIONTYPEREASON_OFFSET UNITYSDK_OFFSET(0xF62CF50)
#define RPG_CLIENT_SYSTEMOPENMODULE_ONFINISHEDMAINMISSION_OFFSET UNITYSDK_OFFSET(0xF62DC80)
#define RPG_CLIENT_SYSTEMOPENMODULE_ONFINISHSUBMISSION_OFFSET UNITYSDK_OFFSET(0xF62DD00)
#define RPG_CLIENT_SYSTEMOPENMODULE_ONLEVELUP_OFFSET UNITYSDK_OFFSET(0xF62DD80)
#define RPG_CLIENT_SYSTEMOPENMODULE_ONWORLDLEVELUP_OFFSET UNITYSDK_OFFSET(0xF62DE00)
#define RPG_CLIENT_SYSTEMOPENMODULE_ONROGUEDATAREFRESH_OFFSET UNITYSDK_OFFSET(0xF62DE80)
#define RPG_CLIENT_SYSTEMOPENMODULE_ONBATTLEPASSCHANGED_OFFSET UNITYSDK_OFFSET(0xF62DF00)
#define RPG_CLIENT_SYSTEMOPENMODULE_ONFEATURECHANGED_OFFSET UNITYSDK_OFFSET(0xF62DF90)
#define RPG_CLIENT_SYSTEMOPENMODULE_ONSCHEDULECONFIGREFRESH_OFFSET UNITYSDK_OFFSET(0xF62E020)
#define RPG_CLIENT_SYSTEMOPENMODULE_UPDATEUNLOCKSTATUS_OFFSET UNITYSDK_OFFSET(0xF62B370)
#define RPG_CLIENT_SYSTEMOPENMODULE_LOADFUNCTIONDATA_OFFSET UNITYSDK_OFFSET(0xF62A750)
#define RPG_CLIENT_SYSTEMOPENMODULE_LOADFUNCENTRANCEDATACONFIG_OFFSET UNITYSDK_OFFSET(0xF62AA40)
#define RPG_CLIENT_SYSTEMOPENMODULE_LOADFUNCUNLOCKDATACONFIG_OFFSET UNITYSDK_OFFSET(0xF62AD20)
#define RPG_CLIENT_SYSTEMOPENMODULE_UPDATEFUNCUNLOCKDATAS_OFFSET UNITYSDK_OFFSET(0xF62E0B0)
#define RPG_CLIENT_SYSTEMOPENMODULE_GETVALIDFUNCENTRANCEDATAS_OFFSET UNITYSDK_OFFSET(0xF62BA70)
#define RPG_CLIENT_SYSTEMOPENMODULE_GETENTRANCELISTCONFIG_OFFSET UNITYSDK_OFFSET(0xF62A130)
#define RPG_CLIENT_SYSTEMOPENMODULE_ISFUNCENTRANCEVALID_OFFSET UNITYSDK_OFFSET(0xF62C020)
#define RPG_CLIENT_SYSTEMOPENMODULE_GET_BANNEDFUNCENTRANCEIDS_OFFSET UNITYSDK_OFFSET(0xF62E280)
#define RPG_CLIENT_SYSTEMOPENMODULE_GET_BANNEDREDDOTKEYS_OFFSET UNITYSDK_OFFSET(0xF62E580)
#define RPG_CLIENT_SYSTEMOPENMODULE_GET_REDEEMCODEENABLED_OFFSET UNITYSDK_OFFSET(0xF62E850)

namespace RPG::Client {
namespace offsets {
struct SystemOpenModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71168u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BannedRedDotKeys = 0x10u;
    static constexpr ::std::size_t kField_m_ConditionCheckers = 0x18u;
    static constexpr ::std::size_t kField_m_ExitFuncEntranceList = 0x20u;
    static constexpr ::std::size_t kField_m_PsBannedFuncEntranceIDs = 0x28u;
    static constexpr ::std::size_t kField_m_FuncUnlockDatas = 0x30u;
    static constexpr ::std::size_t kField_m_BlockedGotoTypes = 0x38u;
    static constexpr ::std::size_t kField_m_FuncEntranceDatas = 0x40u;
    static constexpr ::std::size_t kField_m_LeftHudFuncEntranceList = 0x48u;
    static constexpr ::std::size_t kField_m_BlockedActions = 0x50u;
    static constexpr ::std::size_t kField_m_BlockHudTemplateIDs = 0x58u;
    static constexpr ::std::size_t kField_m_BlockedHudTypes_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_FunctionDatas = 0x68u;
    static constexpr ::std::size_t kField_IsUnlockAllFunc = 0x70u;
    static constexpr ::std::size_t kField_m_ActionHintSet_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_OverrideFuncEntranceListID = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF62A390u;
    static constexpr ::std::uintptr_t kRva_m_UnInitBlock = 0xF6291F0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeBlock = 0xF629290u;
    static constexpr ::std::uintptr_t kRva_m_AddBlockNotifyHandlers = 0xF629340u;
    static constexpr ::std::uintptr_t kRva_m_OnClearHudTemplate = 0xF6294A0u;
    static constexpr ::std::uintptr_t kRva_AddHudTemplateBlock = 0xF629570u;
    static constexpr ::std::uintptr_t kRva_RemoveHudTemplateBlock = 0xF629B20u;
    static constexpr ::std::uintptr_t kRva_ClearHudTemplateBlock = 0xF6294F0u;
    static constexpr ::std::uintptr_t kRva_CheckIsCanShowWheel = 0xF629F10u;
    static constexpr ::std::uintptr_t kRva_IsGotoTypeBlocked = 0xF62A0D0u;
    static constexpr ::std::uintptr_t kRva_m_AddBlockedData = 0xF6296F0u;
    static constexpr ::std::uintptr_t kRva_m_ClearBlockedData = 0xF629CE0u;
    static constexpr ::std::uintptr_t kRva_get_BlockedHudTypes = 0xF62A350u;
    static constexpr ::std::uintptr_t kRva_set_BlockedHudTypes = 0xF62A360u;
    static constexpr ::std::uintptr_t kRva_get_ActionHintSet = 0xF62A370u;
    static constexpr ::std::uintptr_t kRva_set_ActionHintSet = 0xF62A380u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF62A6F0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF62AF50u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_TryGetFuncEntranceData = 0xF62B130u;
    static constexpr ::std::uintptr_t kRva_GetFunctionData = 0xF62B1C0u;
    static constexpr ::std::uintptr_t kRva_GetFunctionUnlockData = 0xF62B250u;
    static constexpr ::std::uintptr_t kRva_ForceRefreshFuncEntranceData = 0xF62B2E0u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF62B3C0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_UpdateOpenStatus = 0xF62B830u;
    static constexpr ::std::uintptr_t kRva_CheckCanShow = 0xF62B8B0u;
    static constexpr ::std::uintptr_t kRva_GetDesktopAppList = 0xF62B9E0u;
    static constexpr ::std::uintptr_t kRva_GetDockAppList = 0xF62BCA0u;
    static constexpr ::std::uintptr_t kRva_GetHudFuncEntranceList = 0xF62BD30u;
    static constexpr ::std::uintptr_t kRva_GetLeftTopHudFuncEntranceList = 0xF62C1D0u;
    static constexpr ::std::uintptr_t kRva_GetLeftHudFuncEntranceList = 0xF62C360u;
    static constexpr ::std::uintptr_t kRva_GetExitFuncEntrances = 0xF62C530u;
    static constexpr ::std::uintptr_t kRva_IsModeShowChat = 0xF62C580u;
    static constexpr ::std::uintptr_t kRva_HasGotoType = 0xF62C600u;
    static constexpr ::std::uintptr_t kRva_CheckIsOpen = 0xF62C6A0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentFunctionEntranceListID = 0xF62C740u;
    static constexpr ::std::uintptr_t kRva_IsOpen = 0xF62C920u;
    static constexpr ::std::uintptr_t kRva_GetIsNotOpenReason = 0xF62CCB0u;
    static constexpr ::std::uintptr_t kRva_IsUnlocked = 0xF62C980u;
    static constexpr ::std::uintptr_t kRva_CanShow = 0xF62CA30u;
    static constexpr ::std::uintptr_t kRva_IsCommunicationRestricted = 0xF62D2B0u;
    static constexpr ::std::uintptr_t kRva_IsGotoIDValid = 0xF62D410u;
    static constexpr ::std::uintptr_t kRva_GetConditionCheckerByUnlockID = 0xF62D170u;
    static constexpr ::std::uintptr_t kRva_ConditionPrepared = 0xF62D740u;
    static constexpr ::std::uintptr_t kRva_ConditionPrepared_2 = 0xF62D8F0u;
    static constexpr ::std::uintptr_t kRva_SkipMailExpireCheck = 0xF62DB90u;
    static constexpr ::std::uintptr_t kRva_OverrideFuncEntranceListID = 0xF62DBD0u;
    static constexpr ::std::uintptr_t kRva_ResetFuncEntranceListIDToDefault = 0xF62DC30u;
    static constexpr ::std::uintptr_t kRva_m_GetMainMissionTypeReason = 0xF62CF50u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishedMainMission = 0xF62DC80u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishSubMission = 0xF62DD00u;
    static constexpr ::std::uintptr_t kRva_m_OnLevelUp = 0xF62DD80u;
    static constexpr ::std::uintptr_t kRva_m_OnWorldLevelUp = 0xF62DE00u;
    static constexpr ::std::uintptr_t kRva_m_OnRogueDataRefresh = 0xF62DE80u;
    static constexpr ::std::uintptr_t kRva_m_OnBattlePassChanged = 0xF62DF00u;
    static constexpr ::std::uintptr_t kRva_m_OnFeatureChanged = 0xF62DF90u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleConfigRefresh = 0xF62E020u;
    static constexpr ::std::uintptr_t kRva_m_UpdateUnlockStatus = 0xF62B370u;
    static constexpr ::std::uintptr_t kRva_m_LoadFunctionData = 0xF62A750u;
    static constexpr ::std::uintptr_t kRva_m_LoadFuncEntranceDataConfig = 0xF62AA40u;
    static constexpr ::std::uintptr_t kRva_m_LoadFuncUnlockDataConfig = 0xF62AD20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFuncUnlockDatas = 0xF62E0B0u;
    static constexpr ::std::uintptr_t kRva_m_GetValidFuncEntranceDatas = 0xF62BA70u;
    static constexpr ::std::uintptr_t kRva_m_GetEntranceListConfig = 0xF62A130u;
    static constexpr ::std::uintptr_t kRva_m_IsFuncEntranceValid = 0xF62C020u;
    static constexpr ::std::uintptr_t kRva_get_BannedFuncEntranceIDs = 0xF62E280u;
    static constexpr ::std::uintptr_t kRva_get_BannedRedDotKeys = 0xF62E580u;
    static constexpr ::std::uintptr_t kRva_get_RedeemCodeEnabled = 0xF62E850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SystemOpenModule_TypeDefinitionIndex = 71168u;
#pragma pack(push, 1)
class SystemOpenModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c_u_DisplayClass49_0 = ::RPG::Client::SystemOpenModule__u_u_c_u_DisplayClass49_0;
    using u_u_c_u_DisplayClass50_0 = ::RPG::Client::SystemOpenModule__u_u_c_u_DisplayClass50_0;
    ::Il2CppList<::System::String*>* m_BannedRedDotKeys; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ConditionChecker*>* m_ConditionCheckers; // 0x18
    ::Il2CppArray<::System::UInt32>* m_ExitFuncEntranceList; // 0x20
    ::Il2CppList<::System::UInt32>* m_PsBannedFuncEntranceIDs; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FuncUnlockData*>* m_FuncUnlockDatas; // 0x30
    ::Il2CppList<::RPG::GameCore::GotoType>* m_BlockedGotoTypes; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::FuncEntranceData*>* m_FuncEntranceDatas; // 0x40
    ::Il2CppArray<::System::UInt32>* m_LeftHudFuncEntranceList; // 0x48
    ::Il2CppList<::System::String*>* m_BlockedActions; // 0x50
    ::Il2CppList<::System::UInt32>* m_BlockHudTemplateIDs; // 0x58
    ::Il2CppList<::RPG::GameCore::HudType>* m_BlockedHudTypes_k_u_BackingField; // 0x60
    ::Il2CppDictionary<::System::UInt32, ::BPGOCAJGNBI*>* m_FunctionDatas; // 0x68
    ::System::Boolean IsUnlockAllFunc; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::System::UInt32 m_ActionHintSet_k_u_BackingField; // 0x74
    ::std::uint8_t m_OverrideFuncEntranceListID[0x8]; // 0x78 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF62A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnInitBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnInitBlock { static constexpr ::std::uintptr_t rva = 0xF6291F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnInitBlock"; using Fn = Fn_m_UnInitBlock; };
    ::System::Void m_UnInitBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_UNINITBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_UNINITBLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeBlock { static constexpr ::std::uintptr_t rva = 0xF629290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeBlock"; using Fn = Fn_m_DisposeBlock; };
    ::System::Void m_DisposeBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_DISPOSEBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_DISPOSEBLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddBlockNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddBlockNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF629340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBlockNotifyHandlers"; using Fn = Fn_m_AddBlockNotifyHandlers; };
    ::System::Void m_AddBlockNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ADDBLOCKNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ADDBLOCKNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClearHudTemplate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnClearHudTemplate { static constexpr ::std::uintptr_t rva = 0xF6294A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClearHudTemplate"; using Fn = Fn_m_OnClearHudTemplate; };
    ::System::Void m_OnClearHudTemplate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ONCLEARHUDTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ONCLEARHUDTEMPLATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddHudTemplateBlock = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddHudTemplateBlock { static constexpr ::std::uintptr_t rva = 0xF629570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHudTemplateBlock"; using Fn = Fn_AddHudTemplateBlock; };
    ::System::Void AddHudTemplateBlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ADDHUDTEMPLATEBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ADDHUDTEMPLATEBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveHudTemplateBlock = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RemoveHudTemplateBlock { static constexpr ::std::uintptr_t rva = 0xF629B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveHudTemplateBlock"; using Fn = Fn_RemoveHudTemplateBlock; };
    ::System::Void RemoveHudTemplateBlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_REMOVEHUDTEMPLATEBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_REMOVEHUDTEMPLATEBLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearHudTemplateBlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearHudTemplateBlock { static constexpr ::std::uintptr_t rva = 0xF6294F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearHudTemplateBlock"; using Fn = Fn_ClearHudTemplateBlock; };
    ::System::Void ClearHudTemplateBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_CLEARHUDTEMPLATEBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_CLEARHUDTEMPLATEBLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsCanShowWheel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsCanShowWheel { static constexpr ::std::uintptr_t rva = 0xF629F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsCanShowWheel"; using Fn = Fn_CheckIsCanShowWheel; };
    ::System::Boolean CheckIsCanShowWheel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_CHECKISCANSHOWWHEEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_CHECKISCANSHOWWHEEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsGotoTypeBlocked = ::System::Boolean (*)(void*, ::RPG::GameCore::GotoType, const ::MethodInfo*);
    struct Hook_IsGotoTypeBlocked { static constexpr ::std::uintptr_t rva = 0xF62A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGotoTypeBlocked"; using Fn = Fn_IsGotoTypeBlocked; };
    ::System::Boolean IsGotoTypeBlocked(::RPG::GameCore::GotoType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ISGOTOTYPEBLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GotoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ISGOTOTYPEBLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddBlockedData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddBlockedData { static constexpr ::std::uintptr_t rva = 0xF6296F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBlockedData"; using Fn = Fn_m_AddBlockedData; };
    ::System::Void m_AddBlockedData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ADDBLOCKEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ADDBLOCKEDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearBlockedData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearBlockedData { static constexpr ::std::uintptr_t rva = 0xF629CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearBlockedData"; using Fn = Fn_m_ClearBlockedData; };
    ::System::Void m_ClearBlockedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_CLEARBLOCKEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_CLEARBLOCKEDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlockedHudTypes = ::Il2CppList<::RPG::GameCore::HudType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockedHudTypes { static constexpr ::std::uintptr_t rva = 0xF62A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockedHudTypes"; using Fn = Fn_get_BlockedHudTypes; };
    ::Il2CppList<::RPG::GameCore::HudType>* get_BlockedHudTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GET_BLOCKEDHUDTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::HudType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GET_BLOCKEDHUDTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockedHudTypes = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::HudType>*, const ::MethodInfo*);
    struct Hook_set_BlockedHudTypes { static constexpr ::std::uintptr_t rva = 0xF62A360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockedHudTypes"; using Fn = Fn_set_BlockedHudTypes; };
    ::System::Void set_BlockedHudTypes(::Il2CppList<::RPG::GameCore::HudType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_SET_BLOCKEDHUDTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::HudType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_SET_BLOCKEDHUDTYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActionHintSet = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionHintSet { static constexpr ::std::uintptr_t rva = 0xF62A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionHintSet"; using Fn = Fn_get_ActionHintSet; };
    ::System::UInt32 get_ActionHintSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GET_ACTIONHINTSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GET_ACTIONHINTSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionHintSet = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionHintSet { static constexpr ::std::uintptr_t rva = 0xF62A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionHintSet"; using Fn = Fn_set_ActionHintSet; };
    ::System::Void set_ActionHintSet(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_SET_ACTIONHINTSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_SET_ACTIONHINTSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF62A6F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF62AF50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_TryGetFuncEntranceData = ::RPG::Client::FuncEntranceData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetFuncEntranceData { static constexpr ::std::uintptr_t rva = 0xF62B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetFuncEntranceData"; using Fn = Fn_TryGetFuncEntranceData; };
    ::RPG::Client::FuncEntranceData* TryGetFuncEntranceData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_TRYGETFUNCENTRANCEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FuncEntranceData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_TRYGETFUNCENTRANCEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFunctionData = ::BPGOCAJGNBI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFunctionData { static constexpr ::std::uintptr_t rva = 0xF62B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFunctionData"; using Fn = Fn_GetFunctionData; };
    ::BPGOCAJGNBI* GetFunctionData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GETFUNCTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPGOCAJGNBI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GETFUNCTIONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFunctionUnlockData = ::RPG::Client::FuncUnlockData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFunctionUnlockData { static constexpr ::std::uintptr_t rva = 0xF62B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFunctionUnlockData"; using Fn = Fn_GetFunctionUnlockData; };
    ::RPG::Client::FuncUnlockData* GetFunctionUnlockData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GETFUNCTIONUNLOCKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FuncUnlockData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GETFUNCTIONUNLOCKDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceRefreshFuncEntranceData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceRefreshFuncEntranceData { static constexpr ::std::uintptr_t rva = 0xF62B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceRefreshFuncEntranceData"; using Fn = Fn_ForceRefreshFuncEntranceData; };
    ::System::Void ForceRefreshFuncEntranceData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_FORCEREFRESHFUNCENTRANCEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_FORCEREFRESHFUNCENTRANCEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF62B3C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_UpdateOpenStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateOpenStatus { static constexpr ::std::uintptr_t rva = 0xF62B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOpenStatus"; using Fn = Fn_UpdateOpenStatus; };
    ::System::Void UpdateOpenStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_UPDATEOPENSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_UPDATEOPENSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCanShow = ::System::Boolean (*)(void*, ::RPG::Client::FuncEntranceData*, const ::MethodInfo*);
    struct Hook_CheckCanShow { static constexpr ::std::uintptr_t rva = 0xF62B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCanShow"; using Fn = Fn_CheckCanShow; };
    ::System::Boolean CheckCanShow(::RPG::Client::FuncEntranceData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_CHECKCANSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FuncEntranceData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_CHECKCANSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDesktopAppList = ::Il2CppList<::RPG::Client::FuncEntranceData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDesktopAppList { static constexpr ::std::uintptr_t rva = 0xF62B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDesktopAppList"; using Fn = Fn_GetDesktopAppList; };
    ::Il2CppList<::RPG::Client::FuncEntranceData*>* GetDesktopAppList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GETDESKTOPAPPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FuncEntranceData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GETDESKTOPAPPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDockAppList = ::Il2CppList<::RPG::Client::FuncEntranceData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDockAppList { static constexpr ::std::uintptr_t rva = 0xF62BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDockAppList"; using Fn = Fn_GetDockAppList; };
    ::Il2CppList<::RPG::Client::FuncEntranceData*>* GetDockAppList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GETDOCKAPPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FuncEntranceData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GETDOCKAPPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHudFuncEntranceList = ::Il2CppList<::RPG::Client::FuncEntranceData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHudFuncEntranceList { static constexpr ::std::uintptr_t rva = 0xF62BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHudFuncEntranceList"; using Fn = Fn_GetHudFuncEntranceList; };
    ::Il2CppList<::RPG::Client::FuncEntranceData*>* GetHudFuncEntranceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GETHUDFUNCENTRANCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FuncEntranceData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GETHUDFUNCENTRANCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLeftTopHudFuncEntranceList = ::Il2CppList<::RPG::GameCore::HudType>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLeftTopHudFuncEntranceList { static constexpr ::std::uintptr_t rva = 0xF62C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeftTopHudFuncEntranceList"; using Fn = Fn_GetLeftTopHudFuncEntranceList; };
    ::Il2CppList<::RPG::GameCore::HudType>* GetLeftTopHudFuncEntranceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GETLEFTTOPHUDFUNCENTRANCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::HudType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GETLEFTTOPHUDFUNCENTRANCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLeftHudFuncEntranceList = ::Il2CppList<::RPG::Client::FuncEntranceData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLeftHudFuncEntranceList { static constexpr ::std::uintptr_t rva = 0xF62C360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeftHudFuncEntranceList"; using Fn = Fn_GetLeftHudFuncEntranceList; };
    ::Il2CppList<::RPG::Client::FuncEntranceData*>* GetLeftHudFuncEntranceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GETLEFTHUDFUNCENTRANCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FuncEntranceData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GETLEFTHUDFUNCENTRANCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetExitFuncEntrances = ::Il2CppList<::RPG::Client::FuncEntranceData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetExitFuncEntrances { static constexpr ::std::uintptr_t rva = 0xF62C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExitFuncEntrances"; using Fn = Fn_GetExitFuncEntrances; };
    ::Il2CppList<::RPG::Client::FuncEntranceData*>* GetExitFuncEntrances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GETEXITFUNCENTRANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FuncEntranceData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GETEXITFUNCENTRANCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsModeShowChat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsModeShowChat { static constexpr ::std::uintptr_t rva = 0xF62C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsModeShowChat"; using Fn = Fn_IsModeShowChat; };
    ::System::Boolean IsModeShowChat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ISMODESHOWCHAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ISMODESHOWCHAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasGotoType = ::System::Boolean (*)(void*, ::RPG::GameCore::GotoType, const ::MethodInfo*);
    struct Hook_HasGotoType { static constexpr ::std::uintptr_t rva = 0xF62C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGotoType"; using Fn = Fn_HasGotoType; };
    ::System::Boolean HasGotoType(::RPG::GameCore::GotoType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_HASGOTOTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GotoType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_HASGOTOTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsOpen = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsOpen { static constexpr ::std::uintptr_t rva = 0xF62C6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsOpen"; using Fn = Fn_CheckIsOpen; };
    ::System::Boolean CheckIsOpen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_CHECKISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_CHECKISOPEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentFunctionEntranceListID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrentFunctionEntranceListID { static constexpr ::std::uintptr_t rva = 0xF62C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentFunctionEntranceListID"; using Fn = Fn_GetCurrentFunctionEntranceListID; };
    static ::System::UInt32 GetCurrentFunctionEntranceListID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GETCURRENTFUNCTIONENTRANCELISTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GETCURRENTFUNCTIONENTRANCELISTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsOpen = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsOpen { static constexpr ::std::uintptr_t rva = 0xF62C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOpen"; using Fn = Fn_IsOpen; };
    static ::System::Boolean IsOpen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ISOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ISOPEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIsNotOpenReason = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetIsNotOpenReason { static constexpr ::std::uintptr_t rva = 0xF62CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsNotOpenReason"; using Fn = Fn_GetIsNotOpenReason; };
    static ::System::String* GetIsNotOpenReason(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GETISNOTOPENREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GETISNOTOPENREASON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsUnlocked = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF62C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlocked"; using Fn = Fn_IsUnlocked; };
    static ::System::Boolean IsUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ISUNLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanShow = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CanShow { static constexpr ::std::uintptr_t rva = 0xF62CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanShow"; using Fn = Fn_CanShow; };
    static ::System::Boolean CanShow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_CANSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_CANSHOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCommunicationRestricted = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsCommunicationRestricted { static constexpr ::std::uintptr_t rva = 0xF62D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCommunicationRestricted"; using Fn = Fn_IsCommunicationRestricted; };
    static ::System::Boolean IsCommunicationRestricted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ISCOMMUNICATIONRESTRICTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ISCOMMUNICATIONRESTRICTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsGotoIDValid = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsGotoIDValid { static constexpr ::std::uintptr_t rva = 0xF62D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGotoIDValid"; using Fn = Fn_IsGotoIDValid; };
    ::System::Boolean IsGotoIDValid(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ISGOTOIDVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ISGOTOIDVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConditionCheckerByUnlockID = ::RPG::Client::ConditionChecker* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConditionCheckerByUnlockID { static constexpr ::std::uintptr_t rva = 0xF62D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConditionCheckerByUnlockID"; using Fn = Fn_GetConditionCheckerByUnlockID; };
    ::RPG::Client::ConditionChecker* GetConditionCheckerByUnlockID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GETCONDITIONCHECKERBYUNLOCKID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConditionChecker* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GETCONDITIONCHECKERBYUNLOCKID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConditionPrepared = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ConditionPrepared { static constexpr ::std::uintptr_t rva = 0xF62D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConditionPrepared"; using Fn = Fn_ConditionPrepared; };
    ::RPG::Client::Promises::IPromise* ConditionPrepared(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_CONDITIONPREPARED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_CONDITIONPREPARED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConditionPrepared_2 = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ConditionPrepared_2 { static constexpr ::std::uintptr_t rva = 0xF62D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConditionPrepared"; using Fn = Fn_ConditionPrepared_2; };
    ::RPG::Client::Promises::IPromise* ConditionPrepared_2(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_CONDITIONPREPARED_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_CONDITIONPREPARED_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SkipMailExpireCheck = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_SkipMailExpireCheck { static constexpr ::std::uintptr_t rva = 0xF62DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipMailExpireCheck"; using Fn = Fn_SkipMailExpireCheck; };
    static ::System::Boolean SkipMailExpireCheck(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_SKIPMAILEXPIRECHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_SKIPMAILEXPIRECHECK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OverrideFuncEntranceListID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OverrideFuncEntranceListID { static constexpr ::std::uintptr_t rva = 0xF62DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideFuncEntranceListID"; using Fn = Fn_OverrideFuncEntranceListID; };
    ::System::Void OverrideFuncEntranceListID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_OVERRIDEFUNCENTRANCELISTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_OVERRIDEFUNCENTRANCELISTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetFuncEntranceListIDToDefault = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetFuncEntranceListIDToDefault { static constexpr ::std::uintptr_t rva = 0xF62DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetFuncEntranceListIDToDefault"; using Fn = Fn_ResetFuncEntranceListIDToDefault; };
    ::System::Void ResetFuncEntranceListIDToDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_RESETFUNCENTRANCELISTIDTODEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_RESETFUNCENTRANCELISTIDTODEFAULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMainMissionTypeReason = ::System::String* (*)(::System::UInt32, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_m_GetMainMissionTypeReason { static constexpr ::std::uintptr_t rva = 0xF62CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMainMissionTypeReason"; using Fn = Fn_m_GetMainMissionTypeReason; };
    static ::System::String* m_GetMainMissionTypeReason(::System::UInt32 a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GETMAINMISSIONTYPEREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GETMAINMISSIONTYPEREASON_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnFinishedMainMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishedMainMission { static constexpr ::std::uintptr_t rva = 0xF62DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishedMainMission"; using Fn = Fn_m_OnFinishedMainMission; };
    ::System::Void m_OnFinishedMainMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ONFINISHEDMAINMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ONFINISHEDMAINMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishSubMission = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishSubMission { static constexpr ::std::uintptr_t rva = 0xF62DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishSubMission"; using Fn = Fn_m_OnFinishSubMission; };
    ::System::Void m_OnFinishSubMission(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ONFINISHSUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ONFINISHSUBMISSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLevelUp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLevelUp { static constexpr ::std::uintptr_t rva = 0xF62DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLevelUp"; using Fn = Fn_m_OnLevelUp; };
    ::System::Void m_OnLevelUp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ONLEVELUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ONLEVELUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnWorldLevelUp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnWorldLevelUp { static constexpr ::std::uintptr_t rva = 0xF62DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnWorldLevelUp"; using Fn = Fn_m_OnWorldLevelUp; };
    ::System::Void m_OnWorldLevelUp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ONWORLDLEVELUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ONWORLDLEVELUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRogueDataRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRogueDataRefresh { static constexpr ::std::uintptr_t rva = 0xF62DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRogueDataRefresh"; using Fn = Fn_m_OnRogueDataRefresh; };
    ::System::Void m_OnRogueDataRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ONROGUEDATAREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ONROGUEDATAREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattlePassChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattlePassChanged { static constexpr ::std::uintptr_t rva = 0xF62DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattlePassChanged"; using Fn = Fn_m_OnBattlePassChanged; };
    ::System::Void m_OnBattlePassChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ONBATTLEPASSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ONBATTLEPASSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFeatureChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFeatureChanged { static constexpr ::std::uintptr_t rva = 0xF62DF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFeatureChanged"; using Fn = Fn_m_OnFeatureChanged; };
    ::System::Void m_OnFeatureChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ONFEATURECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ONFEATURECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnScheduleConfigRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScheduleConfigRefresh { static constexpr ::std::uintptr_t rva = 0xF62E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleConfigRefresh"; using Fn = Fn_m_OnScheduleConfigRefresh; };
    ::System::Void m_OnScheduleConfigRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ONSCHEDULECONFIGREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ONSCHEDULECONFIGREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateUnlockStatus = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateUnlockStatus { static constexpr ::std::uintptr_t rva = 0xF62B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateUnlockStatus"; using Fn = Fn_m_UpdateUnlockStatus; };
    ::System::Void m_UpdateUnlockStatus(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_UPDATEUNLOCKSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_UPDATEUNLOCKSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_LoadFunctionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadFunctionData { static constexpr ::std::uintptr_t rva = 0xF62A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadFunctionData"; using Fn = Fn_m_LoadFunctionData; };
    ::System::Void m_LoadFunctionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_LOADFUNCTIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_LOADFUNCTIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadFuncEntranceDataConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadFuncEntranceDataConfig { static constexpr ::std::uintptr_t rva = 0xF62AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadFuncEntranceDataConfig"; using Fn = Fn_m_LoadFuncEntranceDataConfig; };
    ::System::Void m_LoadFuncEntranceDataConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_LOADFUNCENTRANCEDATACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_LOADFUNCENTRANCEDATACONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadFuncUnlockDataConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_LoadFuncUnlockDataConfig { static constexpr ::std::uintptr_t rva = 0xF62AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadFuncUnlockDataConfig"; using Fn = Fn_m_LoadFuncUnlockDataConfig; };
    ::System::Void m_LoadFuncUnlockDataConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_LOADFUNCUNLOCKDATACONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_LOADFUNCUNLOCKDATACONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateFuncUnlockDatas = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateFuncUnlockDatas { static constexpr ::std::uintptr_t rva = 0xF62E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFuncUnlockDatas"; using Fn = Fn_m_UpdateFuncUnlockDatas; };
    ::System::Void m_UpdateFuncUnlockDatas(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_UPDATEFUNCUNLOCKDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_UPDATEFUNCUNLOCKDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetValidFuncEntranceDatas = ::Il2CppList<::RPG::Client::FuncEntranceData*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_GetValidFuncEntranceDatas { static constexpr ::std::uintptr_t rva = 0xF62BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetValidFuncEntranceDatas"; using Fn = Fn_m_GetValidFuncEntranceDatas; };
    ::Il2CppList<::RPG::Client::FuncEntranceData*>* m_GetValidFuncEntranceDatas(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GETVALIDFUNCENTRANCEDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FuncEntranceData*>* (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GETVALIDFUNCENTRANCEDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEntranceListConfig = ::RPG::GameCore::FuncEntranceListConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEntranceListConfig { static constexpr ::std::uintptr_t rva = 0xF62A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntranceListConfig"; using Fn = Fn_m_GetEntranceListConfig; };
    ::RPG::GameCore::FuncEntranceListConfigRow* m_GetEntranceListConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GETENTRANCELISTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FuncEntranceListConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GETENTRANCELISTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsFuncEntranceValid = ::System::Boolean (*)(void*, ::RPG::Client::FuncEntranceData*, const ::MethodInfo*);
    struct Hook_m_IsFuncEntranceValid { static constexpr ::std::uintptr_t rva = 0xF62C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFuncEntranceValid"; using Fn = Fn_m_IsFuncEntranceValid; };
    ::System::Boolean m_IsFuncEntranceValid(::RPG::Client::FuncEntranceData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_ISFUNCENTRANCEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FuncEntranceData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_ISFUNCENTRANCEVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BannedFuncEntranceIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BannedFuncEntranceIDs { static constexpr ::std::uintptr_t rva = 0xF62E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BannedFuncEntranceIDs"; using Fn = Fn_get_BannedFuncEntranceIDs; };
    ::Il2CppList<::System::UInt32>* get_BannedFuncEntranceIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GET_BANNEDFUNCENTRANCEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GET_BANNEDFUNCENTRANCEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BannedRedDotKeys = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BannedRedDotKeys { static constexpr ::std::uintptr_t rva = 0xF62E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BannedRedDotKeys"; using Fn = Fn_get_BannedRedDotKeys; };
    ::Il2CppList<::System::String*>* get_BannedRedDotKeys(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GET_BANNEDREDDOTKEYS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GET_BANNEDREDDOTKEYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RedeemCodeEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RedeemCodeEnabled { static constexpr ::std::uintptr_t rva = 0xF62E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RedeemCodeEnabled"; using Fn = Fn_get_RedeemCodeEnabled; };
    ::System::Boolean get_RedeemCodeEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SYSTEMOPENMODULE_GET_REDEEMCODEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SYSTEMOPENMODULE_GET_REDEEMCODEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SystemOpenModule) == 0x80, "SystemOpenModule size mismatch");
static_assert(offsetof(SystemOpenModule, m_BannedRedDotKeys) == 0x10, "SystemOpenModule.m_BannedRedDotKeys offset mismatch");
static_assert(offsetof(SystemOpenModule, m_ConditionCheckers) == 0x18, "SystemOpenModule.m_ConditionCheckers offset mismatch");
static_assert(offsetof(SystemOpenModule, m_ExitFuncEntranceList) == 0x20, "SystemOpenModule.m_ExitFuncEntranceList offset mismatch");
static_assert(offsetof(SystemOpenModule, m_PsBannedFuncEntranceIDs) == 0x28, "SystemOpenModule.m_PsBannedFuncEntranceIDs offset mismatch");
static_assert(offsetof(SystemOpenModule, m_FuncUnlockDatas) == 0x30, "SystemOpenModule.m_FuncUnlockDatas offset mismatch");
static_assert(offsetof(SystemOpenModule, m_BlockedGotoTypes) == 0x38, "SystemOpenModule.m_BlockedGotoTypes offset mismatch");
static_assert(offsetof(SystemOpenModule, m_FuncEntranceDatas) == 0x40, "SystemOpenModule.m_FuncEntranceDatas offset mismatch");
static_assert(offsetof(SystemOpenModule, m_LeftHudFuncEntranceList) == 0x48, "SystemOpenModule.m_LeftHudFuncEntranceList offset mismatch");
static_assert(offsetof(SystemOpenModule, m_BlockedActions) == 0x50, "SystemOpenModule.m_BlockedActions offset mismatch");
static_assert(offsetof(SystemOpenModule, m_BlockHudTemplateIDs) == 0x58, "SystemOpenModule.m_BlockHudTemplateIDs offset mismatch");
static_assert(offsetof(SystemOpenModule, m_BlockedHudTypes_k_u_BackingField) == 0x60, "SystemOpenModule.m_BlockedHudTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(SystemOpenModule, m_FunctionDatas) == 0x68, "SystemOpenModule.m_FunctionDatas offset mismatch");
static_assert(offsetof(SystemOpenModule, IsUnlockAllFunc) == 0x70, "SystemOpenModule.IsUnlockAllFunc offset mismatch");
static_assert(offsetof(SystemOpenModule, m_ActionHintSet_k_u_BackingField) == 0x74, "SystemOpenModule.m_ActionHintSet_k_u_BackingField offset mismatch");
static_assert(offsetof(SystemOpenModule, m_OverrideFuncEntranceListID) == 0x78, "SystemOpenModule.m_OverrideFuncEntranceListID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
