#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A78E0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xE1A7580)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_MAPVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1A7600)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_SET_MAPVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1A7610)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_TEAMVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE1A7620)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_SET_TEAMVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xE1A7630)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_CURRENTLEVELINDEX_OFFSET UNITYSDK_OFFSET(0xE1A7640)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_TOTALLEVELCOUNT_OFFSET UNITYSDK_OFFSET(0xE1A7690)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_ISFINAL_OFFSET UNITYSDK_OFFSET(0xE1A7740)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_BACKGROUNDPATH_OFFSET UNITYSDK_OFFSET(0xE1A77D0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_BGMSTATE_OFFSET UNITYSDK_OFFSET(0xE1A7830)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_ISSETTLERECEIVED_OFFSET UNITYSDK_OFFSET(0xE1A7890)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE1A7D30)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_HASHISTORYBESTREPORT_OFFSET UNITYSDK_OFFSET(0xE1A7E10)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_STARTFLOW_OFFSET UNITYSDK_OFFSET(0xE1A7E60)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ONACTIONRESOLVED_OFFSET UNITYSDK_OFFSET(0xE1A7FF0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_REQUESTSKIP_OFFSET UNITYSDK_OFFSET(0xE1A8300)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETCURRENTSTAGE_OFFSET UNITYSDK_OFFSET(0xE1A83D0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ISROUTELOSTBEFORELEVEL_OFFSET UNITYSDK_OFFSET(0xE1A84D0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ISROUTELOSTINLEVEL_OFFSET UNITYSDK_OFFSET(0xE1A8690)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ISROUTELOST_OFFSET UNITYSDK_OFFSET(0xE1A87A0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETFUNVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1A8820)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETAVATARICONPATH_OFFSET UNITYSDK_OFFSET(0xE1A8970)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETCURRENTLEVELROUTEENDDATA_OFFSET UNITYSDK_OFFSET(0xE1A8A10)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETRANKRECORDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1A8CA0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ISSHOULDCONFIRMSKIP_OFFSET UNITYSDK_OFFSET(0xE1A9120)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_SETISSHOULDCONFIRMSKIP_OFFSET UNITYSDK_OFFSET(0xE1A9180)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1A9210)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ONFLOWONSTATEENTERED_OFFSET UNITYSDK_OFFSET(0xE1A93B0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ONGAMELOCKSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xE1A9450)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_DISPATCHPENDINGACTIONS_OFFSET UNITYSDK_OFFSET(0xE1A8140)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_TRYNOTIFYSETTLE_OFFSET UNITYSDK_OFFSET(0xE1A8280)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_FORCENOTIFYSETTLE_OFFSET UNITYSDK_OFFSET(0xE1A8380)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_CALCULATECURRENTSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xE1A8E10)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_CALCULATEROUTEPASSEDLEVEL_OFFSET UNITYSDK_OFFSET(0xE1A9510)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_INITMAPVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE1A7A80)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_INITTEAMVIEWMODELMAP_OFFSET UNITYSDK_OFFSET(0xE1A7B20)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleFlowViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66544u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FlowService = 0x10u;
    static constexpr ::std::size_t kField_m_ViewModelFactory = 0x18u;
    static constexpr ::std::size_t kField_m_MapViewModel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_DisplayService = 0x28u;
    static constexpr ::std::size_t kField_m_DispatchBuffer = 0x30u;
    static constexpr ::std::size_t kField_m_TeamViewModels_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MapService = 0x40u;
    static constexpr ::std::size_t kField_m_MonsterService = 0x48u;
    static constexpr ::std::size_t kField_m_FlowModel = 0x50u;
    static constexpr ::std::size_t kField_m_IsDispatching = 0x58u;
    static constexpr ::std::size_t kField_m_IsSettleNotified = 0x59u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A78E0u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0xE1A7580u;
    static constexpr ::std::uintptr_t kRva_get_MapViewModel = 0xE1A7600u;
    static constexpr ::std::uintptr_t kRva_set_MapViewModel = 0xE1A7610u;
    static constexpr ::std::uintptr_t kRva_get_TeamViewModels = 0xE1A7620u;
    static constexpr ::std::uintptr_t kRva_set_TeamViewModels = 0xE1A7630u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevelIndex = 0xE1A7640u;
    static constexpr ::std::uintptr_t kRva_get_TotalLevelCount = 0xE1A7690u;
    static constexpr ::std::uintptr_t kRva_get_IsFinal = 0xE1A7740u;
    static constexpr ::std::uintptr_t kRva_get_BackgroundPath = 0xE1A77D0u;
    static constexpr ::std::uintptr_t kRva_get_BGMState = 0xE1A7830u;
    static constexpr ::std::uintptr_t kRva_get_IsSettleReceived = 0xE1A7890u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1A7D30u;
    static constexpr ::std::uintptr_t kRva_HasHistoryBestReport = 0xE1A7E10u;
    static constexpr ::std::uintptr_t kRva_StartFlow = 0xE1A7E60u;
    static constexpr ::std::uintptr_t kRva_OnActionResolved = 0xE1A7FF0u;
    static constexpr ::std::uintptr_t kRva_RequestSkip = 0xE1A8300u;
    static constexpr ::std::uintptr_t kRva_GetCurrentStage = 0xE1A83D0u;
    static constexpr ::std::uintptr_t kRva_IsRouteLostBeforeLevel = 0xE1A84D0u;
    static constexpr ::std::uintptr_t kRva_IsRouteLostInLevel = 0xE1A8690u;
    static constexpr ::std::uintptr_t kRva_IsRouteLost = 0xE1A87A0u;
    static constexpr ::std::uintptr_t kRva_GetFunViewModel = 0xE1A8820u;
    static constexpr ::std::uintptr_t kRva_GetAvatarIconPath = 0xE1A8970u;
    static constexpr ::std::uintptr_t kRva_GetCurrentLevelRouteEndData = 0xE1A8A10u;
    static constexpr ::std::uintptr_t kRva_GetRankRecordViewModel = 0xE1A8CA0u;
    static constexpr ::std::uintptr_t kRva_IsShouldConfirmSkip = 0xE1A9120u;
    static constexpr ::std::uintptr_t kRva_SetIsShouldConfirmSkip = 0xE1A9180u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1A9210u;
    static constexpr ::std::uintptr_t kRva_OnFlowOnStateEntered = 0xE1A93B0u;
    static constexpr ::std::uintptr_t kRva_m_OnGameLockStateChanged = 0xE1A9450u;
    static constexpr ::std::uintptr_t kRva_m_DispatchPendingActions = 0xE1A8140u;
    static constexpr ::std::uintptr_t kRva_m_TryNotifySettle = 0xE1A8280u;
    static constexpr ::std::uintptr_t kRva_m_ForceNotifySettle = 0xE1A8380u;
    static constexpr ::std::uintptr_t kRva_m_CalculateCurrentStarCount = 0xE1A8E10u;
    static constexpr ::std::uintptr_t kRva_m_CalculateRoutePassedLevel = 0xE1A9510u;
    static constexpr ::std::uintptr_t kRva_m_InitMapViewModel = 0xE1A7A80u;
    static constexpr ::std::uintptr_t kRva_m_InitTeamViewModelMap = 0xE1A7B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleFlowViewModel_TypeDefinitionIndex = 66544u;
#pragma pack(push, 1)
class ExpeditionBattleFlowViewModel : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass43_0 = ::RPG::Client::ExpeditionBattleFlowViewModel__u_u_c_u_DisplayClass43_0;
    ::BEACKINOAPF* m_FlowService; // 0x10
    ::FONPCMBPHFN* m_ViewModelFactory; // 0x18
    ::RPG::Client::ExpeditionBattleFlowMapViewModel* m_MapViewModel_k_u_BackingField; // 0x20
    ::GPOJDMAFJDE* m_DisplayService; // 0x28
    ::Il2CppList<::RPG::Client::ExpeditionBattleActionDispatch*>* m_DispatchBuffer; // 0x30
    ::Il2CppList<::RPG::Client::ExpeditionBattleFlowTeamViewModel*>* m_TeamViewModels_k_u_BackingField; // 0x38
    ::DJFEFCNBJNO* m_MapService; // 0x40
    ::NEAAKMBHGFC* m_MonsterService; // 0x48
    ::BAIBJGAMDAI* m_FlowModel; // 0x50
    ::System::Boolean m_IsDispatching; // 0x58
    ::System::Boolean m_IsSettleNotified; // 0x59
    ::std::uint8_t _tail_pad_0x5A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BEACKINOAPF*, ::BAIBJGAMDAI*, ::NEAAKMBHGFC*, ::GPOJDMAFJDE*, ::DJFEFCNBJNO*, ::FONPCMBPHFN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BEACKINOAPF* a1, ::BAIBJGAMDAI* a2, ::NEAAKMBHGFC* a3, ::GPOJDMAFJDE* a4, ::DJFEFCNBJNO* a5, ::FONPCMBPHFN* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BEACKINOAPF*, ::BAIBJGAMDAI*, ::NEAAKMBHGFC*, ::GPOJDMAFJDE*, ::DJFEFCNBJNO*, ::FONPCMBPHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0xE1A7580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapViewModel = ::RPG::Client::ExpeditionBattleFlowMapViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapViewModel { static constexpr ::std::uintptr_t rva = 0xE1A7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapViewModel"; using Fn = Fn_get_MapViewModel; };
    ::RPG::Client::ExpeditionBattleFlowMapViewModel* get_MapViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_MAPVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleFlowMapViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_MAPVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapViewModel = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleFlowMapViewModel*, const ::MethodInfo*);
    struct Hook_set_MapViewModel { static constexpr ::std::uintptr_t rva = 0xE1A7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapViewModel"; using Fn = Fn_set_MapViewModel; };
    ::System::Void set_MapViewModel(::RPG::Client::ExpeditionBattleFlowMapViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_SET_MAPVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleFlowMapViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_SET_MAPVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamViewModels = ::Il2CppList<::RPG::Client::ExpeditionBattleFlowTeamViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamViewModels { static constexpr ::std::uintptr_t rva = 0xE1A7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamViewModels"; using Fn = Fn_get_TeamViewModels; };
    ::Il2CppList<::RPG::Client::ExpeditionBattleFlowTeamViewModel*>* get_TeamViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_TEAMVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ExpeditionBattleFlowTeamViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_TEAMVIEWMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamViewModels = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleFlowTeamViewModel*>*, const ::MethodInfo*);
    struct Hook_set_TeamViewModels { static constexpr ::std::uintptr_t rva = 0xE1A7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamViewModels"; using Fn = Fn_set_TeamViewModels; };
    ::System::Void set_TeamViewModels(::Il2CppList<::RPG::Client::ExpeditionBattleFlowTeamViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_SET_TEAMVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ExpeditionBattleFlowTeamViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_SET_TEAMVIEWMODELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentLevelIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevelIndex { static constexpr ::std::uintptr_t rva = 0xE1A7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevelIndex"; using Fn = Fn_get_CurrentLevelIndex; };
    ::System::UInt32 get_CurrentLevelIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_CURRENTLEVELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_CURRENTLEVELINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalLevelCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalLevelCount { static constexpr ::std::uintptr_t rva = 0xE1A7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalLevelCount"; using Fn = Fn_get_TotalLevelCount; };
    ::System::UInt32 get_TotalLevelCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_TOTALLEVELCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_TOTALLEVELCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinal { static constexpr ::std::uintptr_t rva = 0xE1A7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinal"; using Fn = Fn_get_IsFinal; };
    ::System::Boolean get_IsFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_ISFINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_ISFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BackgroundPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackgroundPath { static constexpr ::std::uintptr_t rva = 0xE1A77D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BackgroundPath"; using Fn = Fn_get_BackgroundPath; };
    ::System::String* get_BackgroundPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_BACKGROUNDPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_BACKGROUNDPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGMState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMState { static constexpr ::std::uintptr_t rva = 0xE1A7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMState"; using Fn = Fn_get_BGMState; };
    ::System::String* get_BGMState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_BGMSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_BGMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSettleReceived = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSettleReceived { static constexpr ::std::uintptr_t rva = 0xE1A7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSettleReceived"; using Fn = Fn_get_IsSettleReceived; };
    ::System::Boolean get_IsSettleReceived(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_ISSETTLERECEIVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GET_ISSETTLERECEIVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ExpeditionBattleFlowViewModel* (*)(::BEACKINOAPF*, ::BAIBJGAMDAI*, ::NEAAKMBHGFC*, ::GPOJDMAFJDE*, ::DJFEFCNBJNO*, ::FONPCMBPHFN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1A7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ExpeditionBattleFlowViewModel* Create(::BEACKINOAPF* a1, ::BAIBJGAMDAI* a2, ::NEAAKMBHGFC* a3, ::GPOJDMAFJDE* a4, ::DJFEFCNBJNO* a5, ::FONPCMBPHFN* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleFlowViewModel* (*)(::BEACKINOAPF*, ::BAIBJGAMDAI*, ::NEAAKMBHGFC*, ::GPOJDMAFJDE*, ::DJFEFCNBJNO*, ::FONPCMBPHFN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HasHistoryBestReport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasHistoryBestReport { static constexpr ::std::uintptr_t rva = 0xE1A7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasHistoryBestReport"; using Fn = Fn_HasHistoryBestReport; };
    ::System::Boolean HasHistoryBestReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_HASHISTORYBESTREPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_HASHISTORYBESTREPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartFlow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartFlow { static constexpr ::std::uintptr_t rva = 0xE1A7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFlow"; using Fn = Fn_StartFlow; };
    ::System::Void StartFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_STARTFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_STARTFLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnActionResolved = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnActionResolved { static constexpr ::std::uintptr_t rva = 0xE1A7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnActionResolved"; using Fn = Fn_OnActionResolved; };
    ::System::Void OnActionResolved(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ONACTIONRESOLVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ONACTIONRESOLVED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestSkip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestSkip { static constexpr ::std::uintptr_t rva = 0xE1A8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestSkip"; using Fn = Fn_RequestSkip; };
    ::System::Void RequestSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_REQUESTSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_REQUESTSKIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentStage = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentStage { static constexpr ::std::uintptr_t rva = 0xE1A83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentStage"; using Fn = Fn_GetCurrentStage; };
    ::System::String* GetCurrentStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETCURRENTSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETCURRENTSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRouteLostBeforeLevel = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRouteLostBeforeLevel { static constexpr ::std::uintptr_t rva = 0xE1A84D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRouteLostBeforeLevel"; using Fn = Fn_IsRouteLostBeforeLevel; };
    ::System::Boolean IsRouteLostBeforeLevel(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ISROUTELOSTBEFORELEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ISROUTELOSTBEFORELEVEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsRouteLostInLevel = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRouteLostInLevel { static constexpr ::std::uintptr_t rva = 0xE1A8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRouteLostInLevel"; using Fn = Fn_IsRouteLostInLevel; };
    ::System::Boolean IsRouteLostInLevel(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ISROUTELOSTINLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ISROUTELOSTINLEVEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsRouteLost = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRouteLost { static constexpr ::std::uintptr_t rva = 0xE1A87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRouteLost"; using Fn = Fn_IsRouteLost; };
    ::System::Boolean IsRouteLost(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ISROUTELOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ISROUTELOST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFunViewModel = ::RPG::Client::ExpeditionBattleMapFunViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFunViewModel { static constexpr ::std::uintptr_t rva = 0xE1A8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFunViewModel"; using Fn = Fn_GetFunViewModel; };
    ::RPG::Client::ExpeditionBattleMapFunViewModel* GetFunViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETFUNVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleMapFunViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETFUNVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvatarIconPath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarIconPath { static constexpr ::std::uintptr_t rva = 0xE1A8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarIconPath"; using Fn = Fn_GetAvatarIconPath; };
    ::System::String* GetAvatarIconPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETAVATARICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETAVATARICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentLevelRouteEndData = ::RPG::Client::ExpeditionBattleFlowRouteEndViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCurrentLevelRouteEndData { static constexpr ::std::uintptr_t rva = 0xE1A8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentLevelRouteEndData"; using Fn = Fn_GetCurrentLevelRouteEndData; };
    ::RPG::Client::ExpeditionBattleFlowRouteEndViewModel* GetCurrentLevelRouteEndData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETCURRENTLEVELROUTEENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleFlowRouteEndViewModel* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETCURRENTLEVELROUTEENDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRankRecordViewModel = ::RPG::Client::ExpeditionBattleFlowRankRecordViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRankRecordViewModel { static constexpr ::std::uintptr_t rva = 0xE1A8CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankRecordViewModel"; using Fn = Fn_GetRankRecordViewModel; };
    ::RPG::Client::ExpeditionBattleFlowRankRecordViewModel* GetRankRecordViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETRANKRECORDVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleFlowRankRecordViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_GETRANKRECORDVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShouldConfirmSkip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShouldConfirmSkip { static constexpr ::std::uintptr_t rva = 0xE1A9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShouldConfirmSkip"; using Fn = Fn_IsShouldConfirmSkip; };
    ::System::Boolean IsShouldConfirmSkip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ISSHOULDCONFIRMSKIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ISSHOULDCONFIRMSKIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIsShouldConfirmSkip = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsShouldConfirmSkip { static constexpr ::std::uintptr_t rva = 0xE1A9180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsShouldConfirmSkip"; using Fn = Fn_SetIsShouldConfirmSkip; };
    ::System::Void SetIsShouldConfirmSkip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_SETISSHOULDCONFIRMSKIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_SETISSHOULDCONFIRMSKIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1A9210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnFlowOnStateEntered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFlowOnStateEntered { static constexpr ::std::uintptr_t rva = 0xE1A93B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFlowOnStateEntered"; using Fn = Fn_OnFlowOnStateEntered; };
    ::System::Void OnFlowOnStateEntered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ONFLOWONSTATEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ONFLOWONSTATEENTERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGameLockStateChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGameLockStateChanged { static constexpr ::std::uintptr_t rva = 0xE1A9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGameLockStateChanged"; using Fn = Fn_m_OnGameLockStateChanged; };
    ::System::Void m_OnGameLockStateChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ONGAMELOCKSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_ONGAMELOCKSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DispatchPendingActions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DispatchPendingActions { static constexpr ::std::uintptr_t rva = 0xE1A8140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DispatchPendingActions"; using Fn = Fn_m_DispatchPendingActions; };
    ::System::Void m_DispatchPendingActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_DISPATCHPENDINGACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_DISPATCHPENDINGACTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryNotifySettle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryNotifySettle { static constexpr ::std::uintptr_t rva = 0xE1A8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryNotifySettle"; using Fn = Fn_m_TryNotifySettle; };
    ::System::Void m_TryNotifySettle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_TRYNOTIFYSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_TRYNOTIFYSETTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForceNotifySettle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ForceNotifySettle { static constexpr ::std::uintptr_t rva = 0xE1A8380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ForceNotifySettle"; using Fn = Fn_m_ForceNotifySettle; };
    ::System::Void m_ForceNotifySettle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_FORCENOTIFYSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_FORCENOTIFYSETTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculateCurrentStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalculateCurrentStarCount { static constexpr ::std::uintptr_t rva = 0xE1A8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateCurrentStarCount"; using Fn = Fn_m_CalculateCurrentStarCount; };
    ::System::UInt32 m_CalculateCurrentStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_CALCULATECURRENTSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_CALCULATECURRENTSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CalculateRoutePassedLevel = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CalculateRoutePassedLevel { static constexpr ::std::uintptr_t rva = 0xE1A9510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateRoutePassedLevel"; using Fn = Fn_m_CalculateRoutePassedLevel; };
    ::System::UInt32 m_CalculateRoutePassedLevel(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_CALCULATEROUTEPASSEDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_CALCULATEROUTEPASSEDLEVEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitMapViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMapViewModel { static constexpr ::std::uintptr_t rva = 0xE1A7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapViewModel"; using Fn = Fn_m_InitMapViewModel; };
    ::System::Void m_InitMapViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_INITMAPVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_INITMAPVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTeamViewModelMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTeamViewModelMap { static constexpr ::std::uintptr_t rva = 0xE1A7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTeamViewModelMap"; using Fn = Fn_m_InitTeamViewModelMap; };
    ::System::Void m_InitTeamViewModelMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_INITTEAMVIEWMODELMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWVIEWMODEL_INITTEAMVIEWMODELMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleFlowViewModel) == 0x60, "ExpeditionBattleFlowViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleFlowViewModel, m_FlowService) == 0x10, "ExpeditionBattleFlowViewModel.m_FlowService offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowViewModel, m_ViewModelFactory) == 0x18, "ExpeditionBattleFlowViewModel.m_ViewModelFactory offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowViewModel, m_MapViewModel_k_u_BackingField) == 0x20, "ExpeditionBattleFlowViewModel.m_MapViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowViewModel, m_DisplayService) == 0x28, "ExpeditionBattleFlowViewModel.m_DisplayService offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowViewModel, m_DispatchBuffer) == 0x30, "ExpeditionBattleFlowViewModel.m_DispatchBuffer offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowViewModel, m_TeamViewModels_k_u_BackingField) == 0x38, "ExpeditionBattleFlowViewModel.m_TeamViewModels_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowViewModel, m_MapService) == 0x40, "ExpeditionBattleFlowViewModel.m_MapService offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowViewModel, m_MonsterService) == 0x48, "ExpeditionBattleFlowViewModel.m_MonsterService offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowViewModel, m_FlowModel) == 0x50, "ExpeditionBattleFlowViewModel.m_FlowModel offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowViewModel, m_IsDispatching) == 0x58, "ExpeditionBattleFlowViewModel.m_IsDispatching offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowViewModel, m_IsSettleNotified) == 0x59, "ExpeditionBattleFlowViewModel.m_IsSettleNotified offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
