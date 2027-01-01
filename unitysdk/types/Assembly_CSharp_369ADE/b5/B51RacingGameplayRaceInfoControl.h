#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashLapCompleteData.h"

#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9A3260)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9A1E40)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xD9A25B0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REGISTERNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD9A28B0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_UNREGISTERNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD9A2A40)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONTIMEUPDATE_OFFSET UNITYSDK_OFFSET(0xD9A2BD0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONLAPCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD9A2CA0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONRANKCHANGE_OFFSET UNITYSDK_OFFSET(0xD9A2E00)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONFLOWSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xD9A2E70)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHCOSTTIME_OFFSET UNITYSDK_OFFSET(0xD9A2140)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHLAPINFO_OFFSET UNITYSDK_OFFSET(0xD9A2D40)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHRANK_OFFSET UNITYSDK_OFFSET(0xD9A21C0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHLAPCOUNT_OFFSET UNITYSDK_OFFSET(0xD9A22D0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_SETBESTTIMEVISIBLE_OFFSET UNITYSDK_OFFSET(0xD9A2F00)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHBESTTIME_OFFSET UNITYSDK_OFFSET(0xD9A2F60)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHBESTTIMESTATE_OFFSET UNITYSDK_OFFSET(0xD9A23E0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_GETHUDSERVICE_OFFSET UNITYSDK_OFFSET(0xD9A20F0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_TRYRESOLVESERVICES_OFFSET UNITYSDK_OFFSET(0xD9A2720)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9A2FE0)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9A3150)
#define RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9A3210)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingGameplayRaceInfoControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87345u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentCostTimeText = 0x40u;
    static constexpr ::std::size_t kField_m_BestTimeNode = 0x48u;
    static constexpr ::std::size_t kField_m_BestTimeText = 0x50u;
    static constexpr ::std::size_t kField_m_CurrentRankNumText = 0x58u;
    static constexpr ::std::size_t kField_m_RankStateCtrl = 0x60u;
    static constexpr ::std::size_t kField_m_RoundCurrentText = 0x68u;
    static constexpr ::std::size_t kField_m_RoundTotalText = 0x70u;
    static constexpr ::std::size_t kField_m_HudService = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9A3260u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9A1E40u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD9A25B0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterNotifyHandlers = 0xD9A28B0u;
    static constexpr ::std::uintptr_t kRva_m_UnregisterNotifyHandlers = 0xD9A2A40u;
    static constexpr ::std::uintptr_t kRva_m_OnTimeUpdate = 0xD9A2BD0u;
    static constexpr ::std::uintptr_t kRva_m_OnLapComplete = 0xD9A2CA0u;
    static constexpr ::std::uintptr_t kRva_m_OnRankChange = 0xD9A2E00u;
    static constexpr ::std::uintptr_t kRva_m_OnFlowStateChange = 0xD9A2E70u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCostTime = 0xD9A2140u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLapInfo = 0xD9A2D40u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRank = 0xD9A21C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshLapCount = 0xD9A22D0u;
    static constexpr ::std::uintptr_t kRva_m_SetBestTimeVisible = 0xD9A2F00u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBestTime = 0xD9A2F60u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBestTimeState = 0xD9A23E0u;
    static constexpr ::std::uintptr_t kRva_m_GetHudService = 0xD9A20F0u;
    static constexpr ::std::uintptr_t kRva_m_TryResolveServices = 0xD9A2720u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9A2FE0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9A3150u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9A3210u;
    static constexpr int kSlot_m_OnDestroy = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingGameplayRaceInfoControl_TypeDefinitionIndex = 87345u;
#pragma pack(push, 1)
class B51RacingGameplayRaceInfoControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::LocalizedText* m_CurrentCostTimeText; // 0x40
    ::UnityEngine::Transform* m_BestTimeNode; // 0x48
    ::RPG::Client::LocalizedText* m_BestTimeText; // 0x50
    ::RPG::Client::LocalizedText* m_CurrentRankNumText; // 0x58
    ::RPG::Client::UIStateCtrl* m_RankStateCtrl; // 0x60
    ::RPG::Client::LocalizedText* m_RoundCurrentText; // 0x68
    ::RPG::Client::LocalizedText* m_RoundTotalText; // 0x70
    ::HIJPIJFOOCN* m_HudService; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9A3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9A1E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD9A25B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD9A28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterNotifyHandlers"; using Fn = Fn_m_RegisterNotifyHandlers; };
    ::System::Void m_RegisterNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REGISTERNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REGISTERNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnregisterNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnregisterNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD9A2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnregisterNotifyHandlers"; using Fn = Fn_m_UnregisterNotifyHandlers; };
    ::System::Void m_UnregisterNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_UNREGISTERNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_UNREGISTERNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTimeUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTimeUpdate { static constexpr ::std::uintptr_t rva = 0xD9A2BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTimeUpdate"; using Fn = Fn_m_OnTimeUpdate; };
    ::System::Void m_OnTimeUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONTIMEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONTIMEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnLapComplete = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnLapComplete { static constexpr ::std::uintptr_t rva = 0xD9A2CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLapComplete"; using Fn = Fn_m_OnLapComplete; };
    ::System::Void m_OnLapComplete(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONLAPCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONLAPCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRankChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRankChange { static constexpr ::std::uintptr_t rva = 0xD9A2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRankChange"; using Fn = Fn_m_OnRankChange; };
    ::System::Void m_OnRankChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONRANKCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONRANKCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFlowStateChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFlowStateChange { static constexpr ::std::uintptr_t rva = 0xD9A2E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFlowStateChange"; using Fn = Fn_m_OnFlowStateChange; };
    ::System::Void m_OnFlowStateChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONFLOWSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONFLOWSTATECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshCostTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_RefreshCostTime { static constexpr ::std::uintptr_t rva = 0xD9A2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCostTime"; using Fn = Fn_m_RefreshCostTime; };
    ::System::Void m_RefreshCostTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHCOSTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHCOSTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshLapInfo = ::System::Void (*)(void*, ::RPG::Client::B51Racing::RoadRashLapCompleteData, const ::MethodInfo*);
    struct Hook_m_RefreshLapInfo { static constexpr ::std::uintptr_t rva = 0xD9A2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLapInfo"; using Fn = Fn_m_RefreshLapInfo; };
    ::System::Void m_RefreshLapInfo(::RPG::Client::B51Racing::RoadRashLapCompleteData a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHLAPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::RoadRashLapCompleteData, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHLAPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshRank = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RefreshRank { static constexpr ::std::uintptr_t rva = 0xD9A21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRank"; using Fn = Fn_m_RefreshRank; };
    ::System::Void m_RefreshRank(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshLapCount = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RefreshLapCount { static constexpr ::std::uintptr_t rva = 0xD9A22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshLapCount"; using Fn = Fn_m_RefreshLapCount; };
    ::System::Void m_RefreshLapCount(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHLAPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHLAPCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetBestTimeVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetBestTimeVisible { static constexpr ::std::uintptr_t rva = 0xD9A2F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetBestTimeVisible"; using Fn = Fn_m_SetBestTimeVisible; };
    ::System::Void m_SetBestTimeVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_SETBESTTIMEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_SETBESTTIMEVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshBestTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_RefreshBestTime { static constexpr ::std::uintptr_t rva = 0xD9A2F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBestTime"; using Fn = Fn_m_RefreshBestTime; };
    ::System::Void m_RefreshBestTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHBESTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHBESTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshBestTimeState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshBestTimeState { static constexpr ::std::uintptr_t rva = 0xD9A23E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBestTimeState"; using Fn = Fn_m_RefreshBestTimeState; };
    ::System::Void m_RefreshBestTimeState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHBESTTIMESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_REFRESHBESTTIMESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHudService = ::HIJPIJFOOCN* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetHudService { static constexpr ::std::uintptr_t rva = 0xD9A20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHudService"; using Fn = Fn_m_GetHudService; };
    ::HIJPIJFOOCN* m_GetHudService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_GETHUDSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIJPIJFOOCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_GETHUDSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryResolveServices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResolveServices { static constexpr ::std::uintptr_t rva = 0xD9A2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResolveServices"; using Fn = Fn_m_TryResolveServices; };
    ::System::Void m_TryResolveServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_TRYRESOLVESERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_TRYRESOLVESERVICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9A2FE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9A3150u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9A3210u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGGAMEPLAYRACEINFOCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingGameplayRaceInfoControl) == 0x80, "B51RacingGameplayRaceInfoControl size mismatch");
static_assert(offsetof(B51RacingGameplayRaceInfoControl, m_CurrentCostTimeText) == 0x40, "B51RacingGameplayRaceInfoControl.m_CurrentCostTimeText offset mismatch");
static_assert(offsetof(B51RacingGameplayRaceInfoControl, m_BestTimeNode) == 0x48, "B51RacingGameplayRaceInfoControl.m_BestTimeNode offset mismatch");
static_assert(offsetof(B51RacingGameplayRaceInfoControl, m_BestTimeText) == 0x50, "B51RacingGameplayRaceInfoControl.m_BestTimeText offset mismatch");
static_assert(offsetof(B51RacingGameplayRaceInfoControl, m_CurrentRankNumText) == 0x58, "B51RacingGameplayRaceInfoControl.m_CurrentRankNumText offset mismatch");
static_assert(offsetof(B51RacingGameplayRaceInfoControl, m_RankStateCtrl) == 0x60, "B51RacingGameplayRaceInfoControl.m_RankStateCtrl offset mismatch");
static_assert(offsetof(B51RacingGameplayRaceInfoControl, m_RoundCurrentText) == 0x68, "B51RacingGameplayRaceInfoControl.m_RoundCurrentText offset mismatch");
static_assert(offsetof(B51RacingGameplayRaceInfoControl, m_RoundTotalText) == 0x70, "B51RacingGameplayRaceInfoControl.m_RoundTotalText offset mismatch");
static_assert(offsetof(B51RacingGameplayRaceInfoControl, m_HudService) == 0x78, "B51RacingGameplayRaceInfoControl.m_HudService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
