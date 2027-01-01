#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_TRAVELSHIPMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF77AAB0)
#define RPG_CLIENT_TRAVELSHIPMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF77BC80)
#define RPG_CLIENT_TRAVELSHIPMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF77AAD0)
#define RPG_CLIENT_TRAVELSHIPMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF77AB20)
#define RPG_CLIENT_TRAVELSHIPMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF77AD00)
#define RPG_CLIENT_TRAVELSHIPMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF77ADE0)
#define RPG_CLIENT_TRAVELSHIPMODULE_SETTARGETDOCK_OFFSET UNITYSDK_OFFSET(0xF77B0D0)
#define RPG_CLIENT_TRAVELSHIPMODULE_TRYTRACKCURDOCKMAPINFO_OFFSET UNITYSDK_OFFSET(0xF77B120)
#define RPG_CLIENT_TRAVELSHIPMODULE_SETLOCKCONTROL_OFFSET UNITYSDK_OFFSET(0xF77B000)
#define RPG_CLIENT_TRAVELSHIPMODULE_ISCONTROLLERNAVIGATING_OFFSET UNITYSDK_OFFSET(0xF77B450)
#define RPG_CLIENT_TRAVELSHIPMODULE_ISPROPLANDINGHIDE_OFFSET UNITYSDK_OFFSET(0xF77B4B0)
#define RPG_CLIENT_TRAVELSHIPMODULE_ISTRAVELSHIPDOCKPROP_OFFSET UNITYSDK_OFFSET(0xF77B5E0)
#define RPG_CLIENT_TRAVELSHIPMODULE_ONPUZZLEHUDTRAVELSHIPSHOW_OFFSET UNITYSDK_OFFSET(0xF77B6F0)
#define RPG_CLIENT_TRAVELSHIPMODULE_ONPUZZLEHUDTRAVELSHIPHIDE_OFFSET UNITYSDK_OFFSET(0xF77B740)
#define RPG_CLIENT_TRAVELSHIPMODULE_ONPUZZLETRAVELSHIPSETDESTINATION_OFFSET UNITYSDK_OFFSET(0xF77B9D0)
#define RPG_CLIENT_TRAVELSHIPMODULE_GET_ISINPROGRESS_OFFSET UNITYSDK_OFFSET(0xF77BA20)
#define RPG_CLIENT_TRAVELSHIPMODULE_SET_ISINPROGRESS_OFFSET UNITYSDK_OFFSET(0xF77BA30)
#define RPG_CLIENT_TRAVELSHIPMODULE_GET_ISSELECTINGDOCK_OFFSET UNITYSDK_OFFSET(0xF77BA40)
#define RPG_CLIENT_TRAVELSHIPMODULE_SET_ISSELECTINGDOCK_OFFSET UNITYSDK_OFFSET(0xF77BA50)
#define RPG_CLIENT_TRAVELSHIPMODULE_GET_TARGETSHIPDOCKMAPINFODATA_OFFSET UNITYSDK_OFFSET(0xF77BA60)
#define RPG_CLIENT_TRAVELSHIPMODULE_SET_TARGETSHIPDOCKMAPINFODATA_OFFSET UNITYSDK_OFFSET(0xF77BA70)
#define RPG_CLIENT_TRAVELSHIPMODULE_GET_TRAVELSHIPMAPICONTYPENUM_OFFSET UNITYSDK_OFFSET(0xF77B3D0)
#define RPG_CLIENT_TRAVELSHIPMODULE_GET_HIDEDOCKPROPIDSET_OFFSET UNITYSDK_OFFSET(0xF77BA80)
#define RPG_CLIENT_TRAVELSHIPMODULE_GET_HIDEDOCKLANDINGPROPIDSET_OFFSET UNITYSDK_OFFSET(0xF77B570)
#define RPG_CLIENT_TRAVELSHIPMODULE_GET_DOCKSTATIONPROPIDSET_OFFSET UNITYSDK_OFFSET(0xF77B650)
#define RPG_CLIENT_TRAVELSHIPMODULE_GET_BELONGTRAVELSHIPMAPPINGINFOIDSET_OFFSET UNITYSDK_OFFSET(0xF77BAF0)
#define RPG_CLIENT_TRAVELSHIPMODULE_GET_ISREVERSEVERTICALAXIS_OFFSET UNITYSDK_OFFSET(0xF77BB70)
#define RPG_CLIENT_TRAVELSHIPMODULE_SET_ISREVERSEVERTICALAXIS_OFFSET UNITYSDK_OFFSET(0xF77BBD0)
#define RPG_CLIENT_TRAVELSHIPMODULE_GET_ISLOCK_OFFSET UNITYSDK_OFFSET(0xF77BC60)
#define RPG_CLIENT_TRAVELSHIPMODULE_SET_ISLOCK_OFFSET UNITYSDK_OFFSET(0xF77BC70)

namespace RPG::Client {
namespace offsets {
struct TravelShipModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71331u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DockStationPropIDSet = 0x10u;
    static constexpr ::std::size_t kField_m_HideDockPropIDSet = 0x18u;
    static constexpr ::std::size_t kField_m_TargetShipDockMapInfoData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LastLockReason = 0x28u;
    static constexpr ::std::size_t kField_m_BelongTravelShipMappingInfoIDSet = 0x30u;
    static constexpr ::std::size_t kField_m_HideDockLandingPropIDSet = 0x38u;
    static constexpr ::std::size_t kField_m_IsInProgress_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsLock_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_IsSelectingDock_k_u_BackingField = 0x42u;
    static constexpr ::std::uint32_t kStatic_m_TravelShipMapIconTypeNum = 0xCB50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF77AAB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF77BC80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF77AAD0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF77AB20u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF77AD00u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF77ADE0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_SetTargetDock = 0xF77B0D0u;
    static constexpr ::std::uintptr_t kRva_TryTrackCurDockMapInfo = 0xF77B120u;
    static constexpr ::std::uintptr_t kRva_SetLockControl = 0xF77B000u;
    static constexpr ::std::uintptr_t kRva_IsControllerNavigating = 0xF77B450u;
    static constexpr ::std::uintptr_t kRva_IsPropLandingHide = 0xF77B4B0u;
    static constexpr ::std::uintptr_t kRva_IsTravelShipDockProp = 0xF77B5E0u;
    static constexpr ::std::uintptr_t kRva_m_OnPuzzleHudTravelShipShow = 0xF77B6F0u;
    static constexpr ::std::uintptr_t kRva_m_OnPuzzleHudTravelShipHide = 0xF77B740u;
    static constexpr ::std::uintptr_t kRva_m_OnPuzzleTravelShipSetDestination = 0xF77B9D0u;
    static constexpr ::std::uintptr_t kRva_get_IsInProgress = 0xF77BA20u;
    static constexpr ::std::uintptr_t kRva_set_IsInProgress = 0xF77BA30u;
    static constexpr ::std::uintptr_t kRva_get_IsSelectingDock = 0xF77BA40u;
    static constexpr ::std::uintptr_t kRva_set_IsSelectingDock = 0xF77BA50u;
    static constexpr ::std::uintptr_t kRva_get_TargetShipDockMapInfoData = 0xF77BA60u;
    static constexpr ::std::uintptr_t kRva_set_TargetShipDockMapInfoData = 0xF77BA70u;
    static constexpr ::std::uintptr_t kRva_get_TravelShipMapIconTypeNum = 0xF77B3D0u;
    static constexpr ::std::uintptr_t kRva_get_HideDockPropIDSet = 0xF77BA80u;
    static constexpr ::std::uintptr_t kRva_get_HideDockLandingPropIDSet = 0xF77B570u;
    static constexpr ::std::uintptr_t kRva_get_DockStationPropIDSet = 0xF77B650u;
    static constexpr ::std::uintptr_t kRva_get_BelongTravelShipMappingInfoIDSet = 0xF77BAF0u;
    static constexpr ::std::uintptr_t kRva_get_IsReverseVerticalAxis = 0xF77BB70u;
    static constexpr ::std::uintptr_t kRva_set_IsReverseVerticalAxis = 0xF77BBD0u;
    static constexpr ::std::uintptr_t kRva_get_IsLock = 0xF77BC60u;
    static constexpr ::std::uintptr_t kRva_set_IsLock = 0xF77BC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TravelShipModule_TypeDefinitionIndex = 71331u;
#pragma pack(push, 1)
class TravelShipModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppObject* m_DockStationPropIDSet; // 0x10
    ::Il2CppObject* m_HideDockPropIDSet; // 0x18
    ::RPG::Client::MapMappingInfoData* m_TargetShipDockMapInfoData_k_u_BackingField; // 0x20
    ::System::String* m_LastLockReason; // 0x28
    ::Il2CppObject* m_BelongTravelShipMappingInfoIDSet; // 0x30
    ::Il2CppObject* m_HideDockLandingPropIDSet; // 0x38
    ::System::Boolean m_IsInProgress_k_u_BackingField; // 0x40
    ::System::Boolean m_IsLock_k_u_BackingField; // 0x41
    ::System::Boolean m_IsSelectingDock_k_u_BackingField; // 0x42
    ::std::uint8_t _tail_pad_0x43[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_TravelShipMapIconTypeNum() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(TravelShipModule_TypeDefinitionIndex, 0xCB50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF77AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF77BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF77AAD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF77AB20u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF77AD00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF77ADE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SetTargetDock = ::System::Void (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*);
    struct Hook_SetTargetDock { static constexpr ::std::uintptr_t rva = 0xF77B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetDock"; using Fn = Fn_SetTargetDock; };
    ::System::Void SetTargetDock(::RPG::Client::MapMappingInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_SETTARGETDOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_SETTARGETDOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryTrackCurDockMapInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryTrackCurDockMapInfo { static constexpr ::std::uintptr_t rva = 0xF77B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTrackCurDockMapInfo"; using Fn = Fn_TryTrackCurDockMapInfo; };
    ::System::Void TryTrackCurDockMapInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_TRYTRACKCURDOCKMAPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_TRYTRACKCURDOCKMAPINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLockControl = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_SetLockControl { static constexpr ::std::uintptr_t rva = 0xF77B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLockControl"; using Fn = Fn_SetLockControl; };
    ::System::Void SetLockControl(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_SETLOCKCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_SETLOCKCONTROL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsControllerNavigating = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsControllerNavigating { static constexpr ::std::uintptr_t rva = 0xF77B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsControllerNavigating"; using Fn = Fn_IsControllerNavigating; };
    ::System::Boolean IsControllerNavigating(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_ISCONTROLLERNAVIGATING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_ISCONTROLLERNAVIGATING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPropLandingHide = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPropLandingHide { static constexpr ::std::uintptr_t rva = 0xF77B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPropLandingHide"; using Fn = Fn_IsPropLandingHide; };
    ::System::Boolean IsPropLandingHide(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_ISPROPLANDINGHIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_ISPROPLANDINGHIDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTravelShipDockProp = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTravelShipDockProp { static constexpr ::std::uintptr_t rva = 0xF77B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTravelShipDockProp"; using Fn = Fn_IsTravelShipDockProp; };
    ::System::Boolean IsTravelShipDockProp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_ISTRAVELSHIPDOCKPROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_ISTRAVELSHIPDOCKPROP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPuzzleHudTravelShipShow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPuzzleHudTravelShipShow { static constexpr ::std::uintptr_t rva = 0xF77B6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPuzzleHudTravelShipShow"; using Fn = Fn_m_OnPuzzleHudTravelShipShow; };
    ::System::Void m_OnPuzzleHudTravelShipShow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_ONPUZZLEHUDTRAVELSHIPSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_ONPUZZLEHUDTRAVELSHIPSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPuzzleHudTravelShipHide = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPuzzleHudTravelShipHide { static constexpr ::std::uintptr_t rva = 0xF77B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPuzzleHudTravelShipHide"; using Fn = Fn_m_OnPuzzleHudTravelShipHide; };
    ::System::Void m_OnPuzzleHudTravelShipHide(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_ONPUZZLEHUDTRAVELSHIPHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_ONPUZZLEHUDTRAVELSHIPHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPuzzleTravelShipSetDestination = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPuzzleTravelShipSetDestination { static constexpr ::std::uintptr_t rva = 0xF77B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPuzzleTravelShipSetDestination"; using Fn = Fn_m_OnPuzzleTravelShipSetDestination; };
    ::System::Void m_OnPuzzleTravelShipSetDestination(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_ONPUZZLETRAVELSHIPSETDESTINATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_ONPUZZLETRAVELSHIPSETDESTINATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInProgress { static constexpr ::std::uintptr_t rva = 0xF77BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInProgress"; using Fn = Fn_get_IsInProgress; };
    ::System::Boolean get_IsInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_GET_ISINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_GET_ISINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInProgress = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInProgress { static constexpr ::std::uintptr_t rva = 0xF77BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInProgress"; using Fn = Fn_set_IsInProgress; };
    ::System::Void set_IsInProgress(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_SET_ISINPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_SET_ISINPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelectingDock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelectingDock { static constexpr ::std::uintptr_t rva = 0xF77BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelectingDock"; using Fn = Fn_get_IsSelectingDock; };
    ::System::Boolean get_IsSelectingDock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_GET_ISSELECTINGDOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_GET_ISSELECTINGDOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelectingDock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelectingDock { static constexpr ::std::uintptr_t rva = 0xF77BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelectingDock"; using Fn = Fn_set_IsSelectingDock; };
    ::System::Void set_IsSelectingDock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_SET_ISSELECTINGDOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_SET_ISSELECTINGDOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetShipDockMapInfoData = ::RPG::Client::MapMappingInfoData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetShipDockMapInfoData { static constexpr ::std::uintptr_t rva = 0xF77BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetShipDockMapInfoData"; using Fn = Fn_get_TargetShipDockMapInfoData; };
    ::RPG::Client::MapMappingInfoData* get_TargetShipDockMapInfoData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_GET_TARGETSHIPDOCKMAPINFODATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapMappingInfoData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_GET_TARGETSHIPDOCKMAPINFODATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetShipDockMapInfoData = ::System::Void (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*);
    struct Hook_set_TargetShipDockMapInfoData { static constexpr ::std::uintptr_t rva = 0xF77BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetShipDockMapInfoData"; using Fn = Fn_set_TargetShipDockMapInfoData; };
    ::System::Void set_TargetShipDockMapInfoData(::RPG::Client::MapMappingInfoData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_SET_TARGETSHIPDOCKMAPINFODATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapMappingInfoData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_SET_TARGETSHIPDOCKMAPINFODATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TravelShipMapIconTypeNum = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_TravelShipMapIconTypeNum { static constexpr ::std::uintptr_t rva = 0xF77B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TravelShipMapIconTypeNum"; using Fn = Fn_get_TravelShipMapIconTypeNum; };
    static ::System::UInt32 get_TravelShipMapIconTypeNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_GET_TRAVELSHIPMAPICONTYPENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_GET_TRAVELSHIPMAPICONTYPENUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_HideDockPropIDSet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideDockPropIDSet { static constexpr ::std::uintptr_t rva = 0xF77BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideDockPropIDSet"; using Fn = Fn_get_HideDockPropIDSet; };
    ::Il2CppObject* get_HideDockPropIDSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_GET_HIDEDOCKPROPIDSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_GET_HIDEDOCKPROPIDSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HideDockLandingPropIDSet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideDockLandingPropIDSet { static constexpr ::std::uintptr_t rva = 0xF77B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HideDockLandingPropIDSet"; using Fn = Fn_get_HideDockLandingPropIDSet; };
    ::Il2CppObject* get_HideDockLandingPropIDSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_GET_HIDEDOCKLANDINGPROPIDSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_GET_HIDEDOCKLANDINGPROPIDSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DockStationPropIDSet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DockStationPropIDSet { static constexpr ::std::uintptr_t rva = 0xF77B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DockStationPropIDSet"; using Fn = Fn_get_DockStationPropIDSet; };
    ::Il2CppObject* get_DockStationPropIDSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_GET_DOCKSTATIONPROPIDSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_GET_DOCKSTATIONPROPIDSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BelongTravelShipMappingInfoIDSet = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BelongTravelShipMappingInfoIDSet { static constexpr ::std::uintptr_t rva = 0xF77BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BelongTravelShipMappingInfoIDSet"; using Fn = Fn_get_BelongTravelShipMappingInfoIDSet; };
    ::Il2CppObject* get_BelongTravelShipMappingInfoIDSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_GET_BELONGTRAVELSHIPMAPPINGINFOIDSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_GET_BELONGTRAVELSHIPMAPPINGINFOIDSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReverseVerticalAxis = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReverseVerticalAxis { static constexpr ::std::uintptr_t rva = 0xF77BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReverseVerticalAxis"; using Fn = Fn_get_IsReverseVerticalAxis; };
    ::System::Boolean get_IsReverseVerticalAxis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_GET_ISREVERSEVERTICALAXIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_GET_ISREVERSEVERTICALAXIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReverseVerticalAxis = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReverseVerticalAxis { static constexpr ::std::uintptr_t rva = 0xF77BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReverseVerticalAxis"; using Fn = Fn_set_IsReverseVerticalAxis; };
    ::System::Void set_IsReverseVerticalAxis(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_SET_ISREVERSEVERTICALAXIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_SET_ISREVERSEVERTICALAXIS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLock { static constexpr ::std::uintptr_t rva = 0xF77BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLock"; using Fn = Fn_get_IsLock; };
    ::System::Boolean get_IsLock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_GET_ISLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_GET_ISLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLock { static constexpr ::std::uintptr_t rva = 0xF77BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLock"; using Fn = Fn_set_IsLock; };
    ::System::Void set_IsLock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPMODULE_SET_ISLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPMODULE_SET_ISLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TravelShipModule) == 0x48, "TravelShipModule size mismatch");
static_assert(offsetof(TravelShipModule, m_DockStationPropIDSet) == 0x10, "TravelShipModule.m_DockStationPropIDSet offset mismatch");
static_assert(offsetof(TravelShipModule, m_HideDockPropIDSet) == 0x18, "TravelShipModule.m_HideDockPropIDSet offset mismatch");
static_assert(offsetof(TravelShipModule, m_TargetShipDockMapInfoData_k_u_BackingField) == 0x20, "TravelShipModule.m_TargetShipDockMapInfoData_k_u_BackingField offset mismatch");
static_assert(offsetof(TravelShipModule, m_LastLockReason) == 0x28, "TravelShipModule.m_LastLockReason offset mismatch");
static_assert(offsetof(TravelShipModule, m_BelongTravelShipMappingInfoIDSet) == 0x30, "TravelShipModule.m_BelongTravelShipMappingInfoIDSet offset mismatch");
static_assert(offsetof(TravelShipModule, m_HideDockLandingPropIDSet) == 0x38, "TravelShipModule.m_HideDockLandingPropIDSet offset mismatch");
static_assert(offsetof(TravelShipModule, m_IsInProgress_k_u_BackingField) == 0x40, "TravelShipModule.m_IsInProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(TravelShipModule, m_IsLock_k_u_BackingField) == 0x41, "TravelShipModule.m_IsLock_k_u_BackingField offset mismatch");
static_assert(offsetof(TravelShipModule, m_IsSelectingDock_k_u_BackingField) == 0x42, "TravelShipModule.m_IsSelectingDock_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
