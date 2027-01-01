#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_PDG_EventInfo.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_PDG_State.h"

#define HOUDINIENGINEUNITY_HEU_PDGSESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8F9AD0)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_GETPDGSESSION_OFFSET UNITYSDK_OFFSET(0x1D8F5A70)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_ADDASSET_OFFSET UNITYSDK_OFFSET(0x1D8F9C00)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_REMOVEASSET_OFFSET UNITYSDK_OFFSET(0x1D8F6A60)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D8F9C10)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1D8F9C20)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_UPDATEPDGCONTEXT_OFFSET UNITYSDK_OFFSET(0x1D8F9D10)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_REINITIALIZEPDGCONTEXT_OFFSET UNITYSDK_OFFSET(0x1D8F9D20)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_PROCESSPDGEVENT_OFFSET UNITYSDK_OFFSET(0x1D8F9D30)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_ONWORKITEMLOADRESULTS_OFFSET UNITYSDK_OFFSET(0x1D8F9D40)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_CHECKCALLBACK_OFFSET UNITYSDK_OFFSET(0x1D8F9DE0)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_GETTOPASSETLINKANDNODE_OFFSET UNITYSDK_OFFSET(0x1D8F9E90)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_SETTOPNODEPDGSTATE_OFFSET UNITYSDK_OFFSET(0x1D8F9FA0)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODEPDGSTATECLEAR_OFFSET UNITYSDK_OFFSET(0x1D8FA000)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODETOTALWORKITEM_OFFSET UNITYSDK_OFFSET(0x1D8FA060)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODECOOKEDWORKITEM_OFFSET UNITYSDK_OFFSET(0x1D8FA0C0)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODEERRORWORKITEM_OFFSET UNITYSDK_OFFSET(0x1D8FA110)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODEWAITINGWORKITEM_OFFSET UNITYSDK_OFFSET(0x1D8FA160)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODESCHEDULEDWORKITEM_OFFSET UNITYSDK_OFFSET(0x1D8FA1C0)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODECOOKINGWORKITEM_OFFSET UNITYSDK_OFFSET(0x1D8FA220)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_RESETPDGEVENTINFO_OFFSET UNITYSDK_OFFSET(0x1D8FA280)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_SETERRORSTATE_OFFSET UNITYSDK_OFFSET(0x1D8FA2A0)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_CLEARERRORSTATE_OFFSET UNITYSDK_OFFSET(0x1D8FA3E0)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_GETHAPIPDGSESSION_OFFSET UNITYSDK_OFFSET(0x1D8FA3F0)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_COOKTOPNETWORKOUTPUTNODE_OFFSET UNITYSDK_OFFSET(0x1D8F61A0)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_PAUSECOOK_OFFSET UNITYSDK_OFFSET(0x1D8F6360)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_CANCELCOOK_OFFSET UNITYSDK_OFFSET(0x1D8F6520)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_CLEARWORKITEMRESULT_OFFSET UNITYSDK_OFFSET(0x1D8FA470)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_DIRTYTOPNODE_OFFSET UNITYSDK_OFFSET(0x1D8F5AF0)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_COOKTOPNODE_OFFSET UNITYSDK_OFFSET(0x1D8F5CE0)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_DIRTYALL_OFFSET UNITYSDK_OFFSET(0x1D8F5DB0)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_ADDEVENTMESSAGE_OFFSET UNITYSDK_OFFSET(0x1D8FA480)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_GETEVENTMESSAGES_OFFSET UNITYSDK_OFFSET(0x1D8FA4F0)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_CLEAREVENTMESSAGES_OFFSET UNITYSDK_OFFSET(0x1D8FA510)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_GETNONBYPASSEDNETWORKIDS_OFFSET UNITYSDK_OFFSET(0x1D8F70D0)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_ISPDGASSET_OFFSET UNITYSDK_OFFSET(0x1D8B2140)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_RESETCALLBACKVARIABLES_OFFSET UNITYSDK_OFFSET(0x1D8F9E70)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_GET_COOKEDDATAEVENT_OFFSET UNITYSDK_OFFSET(0x1D8FA540)
#define HOUDINIENGINEUNITY_HEU_PDGSESSION_SET_COOKEDDATAEVENT_OFFSET UNITYSDK_OFFSET(0x1D8FA550)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PDGSession_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42176u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__eventMessageColorCode = 0x10u;
    static constexpr ::std::size_t kField__pdgAssets = 0x18u;
    static constexpr ::std::size_t kField__pdgContextIDs = 0x20u;
    static constexpr ::std::size_t kField__errorMsg = 0x28u;
    static constexpr ::std::size_t kField__cookedDataEvent = 0x30u;
    static constexpr ::std::size_t kField__pdgEventMessages = 0x38u;
    static constexpr ::std::size_t kField__pdgQueryEvents = 0x40u;
    static constexpr ::std::size_t kField__numItemsCompleted = 0x48u;
    static constexpr ::std::size_t kField__pdgMaxProcessEvents = 0x4Cu;
    static constexpr ::std::size_t kField__totalNumItems = 0x50u;
    static constexpr ::std::size_t kField__pdgState = 0x54u;
    static constexpr ::std::size_t kField__pendingCallback = 0x58u;
    static constexpr ::std::size_t kField__errored = 0x59u;
    static constexpr ::std::size_t kField__callbackSuccess = 0x5Au;
    static constexpr ::std::uint32_t kStatic__pdgSession = 0x33720u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8F9AD0u;
    static constexpr ::std::uintptr_t kRva_GetPDGSession = 0x1D8F5A70u;
    static constexpr ::std::uintptr_t kRva_AddAsset = 0x1D8F9C00u;
    static constexpr ::std::uintptr_t kRva_RemoveAsset = 0x1D8F6A60u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1D8F9C10u;
    static constexpr ::std::uintptr_t kRva_CleanUp = 0x1D8F9C20u;
    static constexpr ::std::uintptr_t kRva_UpdatePDGContext = 0x1D8F9D10u;
    static constexpr ::std::uintptr_t kRva_ReinitializePDGContext = 0x1D8F9D20u;
    static constexpr ::std::uintptr_t kRva_ProcessPDGEvent = 0x1D8F9D30u;
    static constexpr ::std::uintptr_t kRva_OnWorkItemLoadResults = 0x1D8F9D40u;
    static constexpr ::std::uintptr_t kRva_CheckCallback = 0x1D8F9DE0u;
    static constexpr ::std::uintptr_t kRva_GetTOPAssetLinkAndNode = 0x1D8F9E90u;
    static constexpr ::std::uintptr_t kRva_SetTOPNodePDGState = 0x1D8F9FA0u;
    static constexpr ::std::uintptr_t kRva_NotifyTOPNodePDGStateClear = 0x1D8FA000u;
    static constexpr ::std::uintptr_t kRva_NotifyTOPNodeTotalWorkItem = 0x1D8FA060u;
    static constexpr ::std::uintptr_t kRva_NotifyTOPNodeCookedWorkItem = 0x1D8FA0C0u;
    static constexpr ::std::uintptr_t kRva_NotifyTOPNodeErrorWorkItem = 0x1D8FA110u;
    static constexpr ::std::uintptr_t kRva_NotifyTOPNodeWaitingWorkItem = 0x1D8FA160u;
    static constexpr ::std::uintptr_t kRva_NotifyTOPNodeScheduledWorkItem = 0x1D8FA1C0u;
    static constexpr ::std::uintptr_t kRva_NotifyTOPNodeCookingWorkItem = 0x1D8FA220u;
    static constexpr ::std::uintptr_t kRva_ResetPDGEventInfo = 0x1D8FA280u;
    static constexpr ::std::uintptr_t kRva_SetErrorState = 0x1D8FA2A0u;
    static constexpr ::std::uintptr_t kRva_ClearErrorState = 0x1D8FA3E0u;
    static constexpr ::std::uintptr_t kRva_GetHAPIPDGSession = 0x1D8FA3F0u;
    static constexpr ::std::uintptr_t kRva_CookTOPNetworkOutputNode = 0x1D8F61A0u;
    static constexpr ::std::uintptr_t kRva_PauseCook = 0x1D8F6360u;
    static constexpr ::std::uintptr_t kRva_CancelCook = 0x1D8F6520u;
    static constexpr ::std::uintptr_t kRva_ClearWorkItemResult = 0x1D8FA470u;
    static constexpr ::std::uintptr_t kRva_DirtyTOPNode = 0x1D8F5AF0u;
    static constexpr ::std::uintptr_t kRva_CookTOPNode = 0x1D8F5CE0u;
    static constexpr ::std::uintptr_t kRva_DirtyAll = 0x1D8F5DB0u;
    static constexpr ::std::uintptr_t kRva_AddEventMessage = 0x1D8FA480u;
    static constexpr ::std::uintptr_t kRva_GetEventMessages = 0x1D8FA4F0u;
    static constexpr ::std::uintptr_t kRva_ClearEventMessages = 0x1D8FA510u;
    static constexpr ::std::uintptr_t kRva_GetNonBypassedNetworkIds = 0x1D8F70D0u;
    static constexpr ::std::uintptr_t kRva_IsPDGAsset = 0x1D8B2140u;
    static constexpr ::std::uintptr_t kRva_ResetCallbackVariables = 0x1D8F9E70u;
    static constexpr ::std::uintptr_t kRva_get_CookedDataEvent = 0x1D8FA540u;
    static constexpr ::std::uintptr_t kRva_set_CookedDataEvent = 0x1D8FA550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_PDGSession_TypeDefinitionIndex = 42176u;
#pragma pack(push, 1)
class HEU_PDGSession : public ::Il2CppObject {
public:
    using OnWorkItemLoadResultsDelegate = ::HoudiniEngineUnity::HEU_PDGSession__OnWorkItemLoadResultsDelegate;
    using EventMessageColor = ::HoudiniEngineUnity::HEU_PDGSession__EventMessageColor;
    using u_u_c_u_DisplayClass35_0 = ::HoudiniEngineUnity::HEU_PDGSession__u_u_c_u_DisplayClass35_0;
    ::Il2CppArray<::System::String*>* _eventMessageColorCode; // 0x10
    ::Il2CppList<::HoudiniEngineUnity::HEU_PDGAssetLink*>* _pdgAssets; // 0x18
    ::Il2CppArray<::System::Int32>* _pdgContextIDs; // 0x20
    ::System::String* _errorMsg; // 0x28
    ::Il2CppObject* _cookedDataEvent; // 0x30
    ::System::Text::StringBuilder* _pdgEventMessages; // 0x38
    ::Il2CppArray<::HoudiniEngineUnity::HAPI_PDG_EventInfo>* _pdgQueryEvents; // 0x40
    ::System::Int32 _numItemsCompleted; // 0x48
    ::System::Int32 _pdgMaxProcessEvents; // 0x4C
    ::System::Int32 _totalNumItems; // 0x50
    ::HoudiniEngineUnity::HAPI_PDG_State _pdgState; // 0x54
    ::System::Boolean _pendingCallback; // 0x58
    ::System::Boolean _errored; // 0x59
    ::System::Boolean _callbackSuccess; // 0x5A
    ::std::uint8_t _tail_pad_0x5B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_PDGSession** StaticGet__pdgSession() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_PDGSession**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_PDGSession_TypeDefinitionIndex, 0x33720u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8F9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPDGSession = ::HoudiniEngineUnity::HEU_PDGSession* (*)(const ::MethodInfo*);
    struct Hook_GetPDGSession { static constexpr ::std::uintptr_t rva = 0x1D8F5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPDGSession"; using Fn = Fn_GetPDGSession; };
    static ::HoudiniEngineUnity::HEU_PDGSession* GetPDGSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_GETPDGSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_PDGSession* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_GETPDGSESSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddAsset = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, const ::MethodInfo*);
    struct Hook_AddAsset { static constexpr ::std::uintptr_t rva = 0x1D8F9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAsset"; using Fn = Fn_AddAsset; };
    ::System::Void AddAsset(::HoudiniEngineUnity::HEU_PDGAssetLink* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_ADDASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_ADDASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveAsset = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, const ::MethodInfo*);
    struct Hook_RemoveAsset { static constexpr ::std::uintptr_t rva = 0x1D8F6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAsset"; using Fn = Fn_RemoveAsset; };
    ::System::Void RemoveAsset(::HoudiniEngineUnity::HEU_PDGAssetLink* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_REMOVEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_REMOVEASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1D8F9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CleanUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CleanUp { static constexpr ::std::uintptr_t rva = 0x1D8F9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanUp"; using Fn = Fn_CleanUp; };
    ::System::Void CleanUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdatePDGContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePDGContext { static constexpr ::std::uintptr_t rva = 0x1D8F9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePDGContext"; using Fn = Fn_UpdatePDGContext; };
    ::System::Void UpdatePDGContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_UPDATEPDGCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_UPDATEPDGCONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReinitializePDGContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReinitializePDGContext { static constexpr ::std::uintptr_t rva = 0x1D8F9D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReinitializePDGContext"; using Fn = Fn_ReinitializePDGContext; };
    ::System::Void ReinitializePDGContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_REINITIALIZEPDGCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_REINITIALIZEPDGCONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessPDGEvent = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_PDG_EventInfo*, const ::MethodInfo*);
    struct Hook_ProcessPDGEvent { static constexpr ::std::uintptr_t rva = 0x1D8F9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessPDGEvent"; using Fn = Fn_ProcessPDGEvent; };
    ::System::Void ProcessPDGEvent(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_PDG_EventInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_PROCESSPDGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_PDG_EventInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_PROCESSPDGEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnWorkItemLoadResults = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNodeData*, ::HoudiniEngineUnity::HEU_SyncedEventData*, const ::MethodInfo*);
    struct Hook_OnWorkItemLoadResults { static constexpr ::std::uintptr_t rva = 0x1D8F9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWorkItemLoadResults"; using Fn = Fn_OnWorkItemLoadResults; };
    ::System::Void OnWorkItemLoadResults(::HoudiniEngineUnity::HEU_TOPNodeData* a1, ::HoudiniEngineUnity::HEU_SyncedEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_ONWORKITEMLOADRESULTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNodeData*, ::HoudiniEngineUnity::HEU_SyncedEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_ONWORKITEMLOADRESULTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckCallback = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*);
    struct Hook_CheckCallback { static constexpr ::std::uintptr_t rva = 0x1D8F9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCallback"; using Fn = Fn_CheckCallback; };
    ::System::Void CheckCallback(::HoudiniEngineUnity::HEU_TOPNodeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_CHECKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_CHECKCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTOPAssetLinkAndNode = ::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HEU_PDGAssetLink**, ::HoudiniEngineUnity::HEU_TOPNodeData**, const ::MethodInfo*);
    struct Hook_GetTOPAssetLinkAndNode { static constexpr ::std::uintptr_t rva = 0x1D8F9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTOPAssetLinkAndNode"; using Fn = Fn_GetTOPAssetLinkAndNode; };
    ::System::Boolean GetTOPAssetLinkAndNode(::System::Int32 a1, ::HoudiniEngineUnity::HEU_PDGAssetLink** a2, ::HoudiniEngineUnity::HEU_TOPNodeData** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_GETTOPASSETLINKANDNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HEU_PDGAssetLink**, ::HoudiniEngineUnity::HEU_TOPNodeData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_GETTOPASSETLINKANDNODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTOPNodePDGState = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, ::HoudiniEngineUnity::HEU_TOPNodeData__PDGState, const ::MethodInfo*);
    struct Hook_SetTOPNodePDGState { static constexpr ::std::uintptr_t rva = 0x1D8F9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTOPNodePDGState"; using Fn = Fn_SetTOPNodePDGState; };
    ::System::Void SetTOPNodePDGState(::HoudiniEngineUnity::HEU_PDGAssetLink* a1, ::HoudiniEngineUnity::HEU_TOPNodeData* a2, ::HoudiniEngineUnity::HEU_TOPNodeData__PDGState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_SETTOPNODEPDGSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, ::HoudiniEngineUnity::HEU_TOPNodeData__PDGState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_SETTOPNODEPDGSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NotifyTOPNodePDGStateClear = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*);
    struct Hook_NotifyTOPNodePDGStateClear { static constexpr ::std::uintptr_t rva = 0x1D8FA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyTOPNodePDGStateClear"; using Fn = Fn_NotifyTOPNodePDGStateClear; };
    ::System::Void NotifyTOPNodePDGStateClear(::HoudiniEngineUnity::HEU_PDGAssetLink* a1, ::HoudiniEngineUnity::HEU_TOPNodeData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODEPDGSTATECLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODEPDGSTATECLEAR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyTOPNodeTotalWorkItem = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NotifyTOPNodeTotalWorkItem { static constexpr ::std::uintptr_t rva = 0x1D8FA060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyTOPNodeTotalWorkItem"; using Fn = Fn_NotifyTOPNodeTotalWorkItem; };
    ::System::Void NotifyTOPNodeTotalWorkItem(::HoudiniEngineUnity::HEU_PDGAssetLink* a1, ::HoudiniEngineUnity::HEU_TOPNodeData* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODETOTALWORKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODETOTALWORKITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NotifyTOPNodeCookedWorkItem = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*);
    struct Hook_NotifyTOPNodeCookedWorkItem { static constexpr ::std::uintptr_t rva = 0x1D8FA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyTOPNodeCookedWorkItem"; using Fn = Fn_NotifyTOPNodeCookedWorkItem; };
    ::System::Void NotifyTOPNodeCookedWorkItem(::HoudiniEngineUnity::HEU_PDGAssetLink* a1, ::HoudiniEngineUnity::HEU_TOPNodeData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODECOOKEDWORKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODECOOKEDWORKITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyTOPNodeErrorWorkItem = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*);
    struct Hook_NotifyTOPNodeErrorWorkItem { static constexpr ::std::uintptr_t rva = 0x1D8FA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyTOPNodeErrorWorkItem"; using Fn = Fn_NotifyTOPNodeErrorWorkItem; };
    ::System::Void NotifyTOPNodeErrorWorkItem(::HoudiniEngineUnity::HEU_PDGAssetLink* a1, ::HoudiniEngineUnity::HEU_TOPNodeData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODEERRORWORKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODEERRORWORKITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NotifyTOPNodeWaitingWorkItem = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NotifyTOPNodeWaitingWorkItem { static constexpr ::std::uintptr_t rva = 0x1D8FA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyTOPNodeWaitingWorkItem"; using Fn = Fn_NotifyTOPNodeWaitingWorkItem; };
    ::System::Void NotifyTOPNodeWaitingWorkItem(::HoudiniEngineUnity::HEU_PDGAssetLink* a1, ::HoudiniEngineUnity::HEU_TOPNodeData* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODEWAITINGWORKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODEWAITINGWORKITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NotifyTOPNodeScheduledWorkItem = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NotifyTOPNodeScheduledWorkItem { static constexpr ::std::uintptr_t rva = 0x1D8FA1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyTOPNodeScheduledWorkItem"; using Fn = Fn_NotifyTOPNodeScheduledWorkItem; };
    ::System::Void NotifyTOPNodeScheduledWorkItem(::HoudiniEngineUnity::HEU_PDGAssetLink* a1, ::HoudiniEngineUnity::HEU_TOPNodeData* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODESCHEDULEDWORKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODESCHEDULEDWORKITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_NotifyTOPNodeCookingWorkItem = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NotifyTOPNodeCookingWorkItem { static constexpr ::std::uintptr_t rva = 0x1D8FA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyTOPNodeCookingWorkItem"; using Fn = Fn_NotifyTOPNodeCookingWorkItem; };
    ::System::Void NotifyTOPNodeCookingWorkItem(::HoudiniEngineUnity::HEU_PDGAssetLink* a1, ::HoudiniEngineUnity::HEU_TOPNodeData* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODECOOKINGWORKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_PDGAssetLink*, ::HoudiniEngineUnity::HEU_TOPNodeData*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_NOTIFYTOPNODECOOKINGWORKITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResetPDGEventInfo = ::System::Void (*)(::HoudiniEngineUnity::HAPI_PDG_EventInfo*, const ::MethodInfo*);
    struct Hook_ResetPDGEventInfo { static constexpr ::std::uintptr_t rva = 0x1D8FA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPDGEventInfo"; using Fn = Fn_ResetPDGEventInfo; };
    static ::System::Void ResetPDGEventInfo(::HoudiniEngineUnity::HAPI_PDG_EventInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_RESETPDGEVENTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HAPI_PDG_EventInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_RESETPDGEVENTINFO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetErrorState = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetErrorState { static constexpr ::std::uintptr_t rva = 0x1D8FA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetErrorState"; using Fn = Fn_SetErrorState; };
    ::System::Void SetErrorState(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_SETERRORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_SETERRORSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearErrorState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearErrorState { static constexpr ::std::uintptr_t rva = 0x1D8FA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearErrorState"; using Fn = Fn_ClearErrorState; };
    ::System::Void ClearErrorState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_CLEARERRORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_CLEARERRORSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHAPIPDGSession = ::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetHAPIPDGSession { static constexpr ::std::uintptr_t rva = 0x1D8FA3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHAPIPDGSession"; using Fn = Fn_GetHAPIPDGSession; };
    ::HoudiniEngineUnity::HEU_SessionBase* GetHAPIPDGSession(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_GETHAPIPDGSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_GETHAPIPDGSESSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CookTOPNetworkOutputNode = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CookTOPNetworkOutputNode { static constexpr ::std::uintptr_t rva = 0x1D8F61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookTOPNetworkOutputNode"; using Fn = Fn_CookTOPNetworkOutputNode; };
    ::System::Void CookTOPNetworkOutputNode(::HoudiniEngineUnity::HEU_TOPNetworkData* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_COOKTOPNETWORKOUTPUTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_COOKTOPNETWORKOUTPUTNODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PauseCook = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, const ::MethodInfo*);
    struct Hook_PauseCook { static constexpr ::std::uintptr_t rva = 0x1D8F6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PauseCook"; using Fn = Fn_PauseCook; };
    ::System::Void PauseCook(::HoudiniEngineUnity::HEU_TOPNetworkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_PAUSECOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_PAUSECOOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelCook = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, const ::MethodInfo*);
    struct Hook_CancelCook { static constexpr ::std::uintptr_t rva = 0x1D8F6520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelCook"; using Fn = Fn_CancelCook; };
    ::System::Void CancelCook(::HoudiniEngineUnity::HEU_TOPNetworkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_CANCELCOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_TOPNetworkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_CANCELCOOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearWorkItemResult = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_PDG_EventInfo, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*);
    struct Hook_ClearWorkItemResult { static constexpr ::std::uintptr_t rva = 0x1D8FA470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearWorkItemResult"; using Fn = Fn_ClearWorkItemResult; };
    ::System::Void ClearWorkItemResult(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_PDG_EventInfo a3, ::HoudiniEngineUnity::HEU_TOPNodeData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_CLEARWORKITEMRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_PDG_EventInfo, ::HoudiniEngineUnity::HEU_TOPNodeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_CLEARWORKITEMRESULT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DirtyTOPNode = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DirtyTOPNode { static constexpr ::std::uintptr_t rva = 0x1D8F5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DirtyTOPNode"; using Fn = Fn_DirtyTOPNode; };
    ::System::Boolean DirtyTOPNode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_DIRTYTOPNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_DIRTYTOPNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CookTOPNode = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CookTOPNode { static constexpr ::std::uintptr_t rva = 0x1D8F5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CookTOPNode"; using Fn = Fn_CookTOPNode; };
    ::System::Boolean CookTOPNode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_COOKTOPNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_COOKTOPNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DirtyAll = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DirtyAll { static constexpr ::std::uintptr_t rva = 0x1D8F5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DirtyAll"; using Fn = Fn_DirtyAll; };
    ::System::Boolean DirtyAll(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_DIRTYALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_DIRTYALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddEventMessage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddEventMessage { static constexpr ::std::uintptr_t rva = 0x1D8FA480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEventMessage"; using Fn = Fn_AddEventMessage; };
    ::System::Void AddEventMessage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_ADDEVENTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_ADDEVENTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEventMessages = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEventMessages { static constexpr ::std::uintptr_t rva = 0x1D8FA4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventMessages"; using Fn = Fn_GetEventMessages; };
    ::System::String* GetEventMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_GETEVENTMESSAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_GETEVENTMESSAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearEventMessages = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearEventMessages { static constexpr ::std::uintptr_t rva = 0x1D8FA510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearEventMessages"; using Fn = Fn_ClearEventMessages; };
    ::System::Void ClearEventMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_CLEAREVENTMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_CLEAREVENTMESSAGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNonBypassedNetworkIds = ::Il2CppArray<::System::Int32>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNonBypassedNetworkIds { static constexpr ::std::uintptr_t rva = 0x1D8F70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNonBypassedNetworkIds"; using Fn = Fn_GetNonBypassedNetworkIds; };
    static ::Il2CppArray<::System::Int32>* GetNonBypassedNetworkIds(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_GETNONBYPASSEDNETWORKIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_GETNONBYPASSEDNETWORKIDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPDGAsset = ::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsPDGAsset { static constexpr ::std::uintptr_t rva = 0x1D8B2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPDGAsset"; using Fn = Fn_IsPDGAsset; };
    static ::System::Boolean IsPDGAsset(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_ISPDGASSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_ISPDGASSET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ResetCallbackVariables = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetCallbackVariables { static constexpr ::std::uintptr_t rva = 0x1D8F9E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetCallbackVariables"; using Fn = Fn_ResetCallbackVariables; };
    ::System::Void ResetCallbackVariables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_RESETCALLBACKVARIABLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_RESETCALLBACKVARIABLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CookedDataEvent = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CookedDataEvent { static constexpr ::std::uintptr_t rva = 0x1D8FA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CookedDataEvent"; using Fn = Fn_get_CookedDataEvent; };
    ::Il2CppObject* get_CookedDataEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_GET_COOKEDDATAEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_GET_COOKEDDATAEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CookedDataEvent = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CookedDataEvent { static constexpr ::std::uintptr_t rva = 0x1D8FA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CookedDataEvent"; using Fn = Fn_set_CookedDataEvent; };
    ::System::Void set_CookedDataEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PDGSESSION_SET_COOKEDDATAEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PDGSESSION_SET_COOKEDDATAEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_PDGSession) == 0x60, "HEU_PDGSession size mismatch");
static_assert(offsetof(HEU_PDGSession, _eventMessageColorCode) == 0x10, "HEU_PDGSession._eventMessageColorCode offset mismatch");
static_assert(offsetof(HEU_PDGSession, _pdgAssets) == 0x18, "HEU_PDGSession._pdgAssets offset mismatch");
static_assert(offsetof(HEU_PDGSession, _pdgContextIDs) == 0x20, "HEU_PDGSession._pdgContextIDs offset mismatch");
static_assert(offsetof(HEU_PDGSession, _errorMsg) == 0x28, "HEU_PDGSession._errorMsg offset mismatch");
static_assert(offsetof(HEU_PDGSession, _cookedDataEvent) == 0x30, "HEU_PDGSession._cookedDataEvent offset mismatch");
static_assert(offsetof(HEU_PDGSession, _pdgEventMessages) == 0x38, "HEU_PDGSession._pdgEventMessages offset mismatch");
static_assert(offsetof(HEU_PDGSession, _pdgQueryEvents) == 0x40, "HEU_PDGSession._pdgQueryEvents offset mismatch");
static_assert(offsetof(HEU_PDGSession, _numItemsCompleted) == 0x48, "HEU_PDGSession._numItemsCompleted offset mismatch");
static_assert(offsetof(HEU_PDGSession, _pdgMaxProcessEvents) == 0x4C, "HEU_PDGSession._pdgMaxProcessEvents offset mismatch");
static_assert(offsetof(HEU_PDGSession, _totalNumItems) == 0x50, "HEU_PDGSession._totalNumItems offset mismatch");
static_assert(offsetof(HEU_PDGSession, _pdgState) == 0x54, "HEU_PDGSession._pdgState offset mismatch");
static_assert(offsetof(HEU_PDGSession, _pendingCallback) == 0x58, "HEU_PDGSession._pendingCallback offset mismatch");
static_assert(offsetof(HEU_PDGSession, _errored) == 0x59, "HEU_PDGSession._errored offset mismatch");
static_assert(offsetof(HEU_PDGSession, _callbackSuccess) == 0x5A, "HEU_PDGSession._callbackSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
