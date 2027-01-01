#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jg/JGDJANDMKOB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MiniMapManager__EMinimapIconListState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MINIMAPMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEAF8BD0)
#define RPG_CLIENT_MINIMAPMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEAF90E0)
#define RPG_CLIENT_MINIMAPMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xEAF9670)
#define RPG_CLIENT_MINIMAPMANAGER_REGISTERZONE_OFFSET UNITYSDK_OFFSET(0xEAFA6F0)
#define RPG_CLIENT_MINIMAPMANAGER_UNREGISTERZONE_OFFSET UNITYSDK_OFFSET(0xEAFB3A0)
#define RPG_CLIENT_MINIMAPMANAGER_REGISTERICON_OFFSET UNITYSDK_OFFSET(0xEAFB890)
#define RPG_CLIENT_MINIMAPMANAGER_REGISTEROUTCONTROLTEAMLEADERICON_OFFSET UNITYSDK_OFFSET(0xEAFBBA0)
#define RPG_CLIENT_MINIMAPMANAGER_UNREGISTERICON_OFFSET UNITYSDK_OFFSET(0xEAFBCB0)
#define RPG_CLIENT_MINIMAPMANAGER_UNREGISTERALLICON_OFFSET UNITYSDK_OFFSET(0xEAFBD40)
#define RPG_CLIENT_MINIMAPMANAGER_REGISTERSWITCHHANDHANDICON_OFFSET UNITYSDK_OFFSET(0xEAFC080)
#define RPG_CLIENT_MINIMAPMANAGER_REGISTERTRAVELSHIPDOCKICON_OFFSET UNITYSDK_OFFSET(0xEAFC130)
#define RPG_CLIENT_MINIMAPMANAGER_REGISTERONLINEPLAYROOMJUKEBOXICON_OFFSET UNITYSDK_OFFSET(0xEAFC1E0)
#define RPG_CLIENT_MINIMAPMANAGER_REGISTERICONFORPROP_OFFSET UNITYSDK_OFFSET(0xEAFC270)
#define RPG_CLIENT_MINIMAPMANAGER_UNREGISTERICONFORPROP_OFFSET UNITYSDK_OFFSET(0xEAFC350)
#define RPG_CLIENT_MINIMAPMANAGER_REGISTERICONFORDAILYPROP_OFFSET UNITYSDK_OFFSET(0xEAFC3D0)
#define RPG_CLIENT_MINIMAPMANAGER_SETENTITYICONSHIDE_OFFSET UNITYSDK_OFFSET(0xEAFC4A0)
#define RPG_CLIENT_MINIMAPMANAGER_ISICONHIDDEN_OFFSET UNITYSDK_OFFSET(0xEAFC690)
#define RPG_CLIENT_MINIMAPMANAGER_REGISTERLIMITAREA_OFFSET UNITYSDK_OFFSET(0xEAFC730)
#define RPG_CLIENT_MINIMAPMANAGER_UNREGISTERLIMITAREA_OFFSET UNITYSDK_OFFSET(0xEAFC950)
#define RPG_CLIENT_MINIMAPMANAGER_QUERYZONE_OFFSET UNITYSDK_OFFSET(0xEAFC9A0)
#define RPG_CLIENT_MINIMAPMANAGER_GETMINIMAPICONS_OFFSET UNITYSDK_OFFSET(0xEAFCC00)
#define RPG_CLIENT_MINIMAPMANAGER_GETPLAYERTRACK_OFFSET UNITYSDK_OFFSET(0xEAFD730)
#define RPG_CLIENT_MINIMAPMANAGER_SHITPLAYERTRACK_OFFSET UNITYSDK_OFFSET(0xEAFD770)
#define RPG_CLIENT_MINIMAPMANAGER_ARRANGEZONETOLAYER_OFFSET UNITYSDK_OFFSET(0xEAFDAF0)
#define RPG_CLIENT_MINIMAPMANAGER_GETZONEINLAYER_OFFSET UNITYSDK_OFFSET(0xEAFCAE0)
#define RPG_CLIENT_MINIMAPMANAGER_REGISTERZONEINTERNAL_OFFSET UNITYSDK_OFFSET(0xEAFB150)
#define RPG_CLIENT_MINIMAPMANAGER_WRITEZONE_OFFSET UNITYSDK_OFFSET(0xEAFAB30)
#define RPG_CLIENT_MINIMAPMANAGER_REGISTERFSVTOSECTIONS_OFFSET UNITYSDK_OFFSET(0xEAFAD10)
#define RPG_CLIENT_MINIMAPMANAGER_UNREGISTERFSVTOSECTIONS_OFFSET UNITYSDK_OFFSET(0xEAFB670)
#define RPG_CLIENT_MINIMAPMANAGER_ONFLOORSAVEDVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xEAFE520)
#define RPG_CLIENT_MINIMAPMANAGER_TICKPLAYERZONE_OFFSET UNITYSDK_OFFSET(0xEAF9E00)
#define RPG_CLIENT_MINIMAPMANAGER_INTERNALADDICON_OFFSET UNITYSDK_OFFSET(0xEAFBAD0)
#define RPG_CLIENT_MINIMAPMANAGER_INTERNALREMOVETARGETALLICONS_OFFSET UNITYSDK_OFFSET(0xEAFBD90)
#define RPG_CLIENT_MINIMAPMANAGER_ONTRACKINGINFOREFRESHED_OFFSET UNITYSDK_OFFSET(0xEB00A00)
#define RPG_CLIENT_MINIMAPMANAGER_ONFINDCHESTINFOREFRESH_OFFSET UNITYSDK_OFFSET(0xEB00A50)
#define RPG_CLIENT_MINIMAPMANAGER_ONTEAMLEADERENTITYCHANGED_OFFSET UNITYSDK_OFFSET(0xEB00AA0)
#define RPG_CLIENT_MINIMAPMANAGER_ONADDTEMPSHOWICON_OFFSET UNITYSDK_OFFSET(0xEB00E70)
#define RPG_CLIENT_MINIMAPMANAGER_ONREMOVETEMPSHOWICON_OFFSET UNITYSDK_OFFSET(0xEB00EE0)
#define RPG_CLIENT_MINIMAPMANAGER_TICKREFRESHTRACKINGINFO_OFFSET UNITYSDK_OFFSET(0xEAFA600)
#define RPG_CLIENT_MINIMAPMANAGER_TICKFINDCHESTINFO_OFFSET UNITYSDK_OFFSET(0xEAFA690)
#define RPG_CLIENT_MINIMAPMANAGER_DOTRACKINGINFOREFRESH_OFFSET UNITYSDK_OFFSET(0xEB00F50)
#define RPG_CLIENT_MINIMAPMANAGER_MISSIONREFRESHED_OFFSET UNITYSDK_OFFSET(0xEB019A0)
#define RPG_CLIENT_MINIMAPMANAGER_TRYREFRESHSUBMISSION_OFFSET UNITYSDK_OFFSET(0xEB02D20)
#define RPG_CLIENT_MINIMAPMANAGER_ASSISTWAYPOINTREFRESHED_OFFSET UNITYSDK_OFFSET(0xEB01DE0)
#define RPG_CLIENT_MINIMAPMANAGER_TRACKINGICONREFRESHED_OFFSET UNITYSDK_OFFSET(0xEB022A0)
#define RPG_CLIENT_MINIMAPMANAGER_DOCHESTMAPPINGINFOREFRESH_OFFSET UNITYSDK_OFFSET(0xEB00FB0)
#define RPG_CLIENT_MINIMAPMANAGER_REMOVEINVALIDICONS_OFFSET UNITYSDK_OFFSET(0xEAFD510)
#define RPG_CLIENT_MINIMAPMANAGER_ADDICONINSECTIONS_OFFSET UNITYSDK_OFFSET(0xEAFFC20)
#define RPG_CLIENT_MINIMAPMANAGER_REMOVEICONINSECTIONS_OFFSET UNITYSDK_OFFSET(0xEB007B0)
#define RPG_CLIENT_MINIMAPMANAGER_GET_LIMITAREADATA_OFFSET UNITYSDK_OFFSET(0xEB041C0)
#define RPG_CLIENT_MINIMAPMANAGER_SET_LIMITAREADATA_OFFSET UNITYSDK_OFFSET(0xEB041D0)
#define RPG_CLIENT_MINIMAPMANAGER_GET_IGNOREENLIGHTSECTION_OFFSET UNITYSDK_OFFSET(0xEB041E0)
#define RPG_CLIENT_MINIMAPMANAGER_SET_IGNOREENLIGHTSECTION_OFFSET UNITYSDK_OFFSET(0xEB041F0)

namespace RPG::Client {
namespace offsets {
struct MiniMapManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63194u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MissionIcons = 0x10u;
    static constexpr ::std::size_t kField_PlayerLayer = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerTrack = 0x20u;
    static constexpr ::std::size_t kField_m_MapLayers = 0x28u;
    static constexpr ::std::size_t kField_m_FSVToSectionKeys = 0x30u;
    static constexpr ::std::size_t kField_m_PlayerStub = 0x38u;
    static constexpr ::std::size_t kField_m_FindChestIcons = 0x40u;
    static constexpr ::std::size_t kField_m_LimitAreaData_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Info = 0x50u;
    static constexpr ::std::size_t kField_PlayerZone = 0x58u;
    static constexpr ::std::size_t kField_m_MiniMapIcons = 0x60u;
    static constexpr ::std::size_t kField_m_FilteredMiniMapIcons = 0x68u;
    static constexpr ::std::size_t kField_m_LocateSectionIdxs = 0x70u;
    static constexpr ::std::size_t kField_m_HideWhiteList = 0x78u;
    static constexpr ::std::size_t kField_m_DiscreteMapZones = 0x80u;
    static constexpr ::std::size_t kField_m_MissionIconNum = 0x88u;
    static constexpr ::std::size_t kField_m_LocateSectionNearBounds = 0x8Cu;
    static constexpr ::std::size_t kField_m_Time = 0x9Cu;
    static constexpr ::std::size_t kField_m_CurrentMapShowLayer = 0xA0u;
    static constexpr ::std::size_t kField_m_LastFootprintTime = 0xA4u;
    static constexpr ::std::size_t kField_m_IconListState = 0xA8u;
    static constexpr ::std::size_t kField_m_LightScreenIconID = 0xACu;
    static constexpr ::std::size_t kField_m_AllocID = 0xB0u;
    static constexpr ::std::size_t kField_m_InHide = 0xB4u;
    static constexpr ::std::size_t kField_m_FindChestInfoStateDirty = 0xB5u;
    static constexpr ::std::size_t kField_m_TrackingInfoStateDirty = 0xB6u;
    static constexpr ::std::size_t kField_m_IgnoreEnlightSection_k_u_BackingField = 0xB7u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAF8BD0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEAF90E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEAF9670u;
    static constexpr ::std::uintptr_t kRva_RegisterZone = 0xEAFA6F0u;
    static constexpr ::std::uintptr_t kRva_UnregisterZone = 0xEAFB3A0u;
    static constexpr ::std::uintptr_t kRva_RegisterIcon = 0xEAFB890u;
    static constexpr ::std::uintptr_t kRva_RegisterOutControlTeamLeaderIcon = 0xEAFBBA0u;
    static constexpr ::std::uintptr_t kRva_UnRegisterIcon = 0xEAFBCB0u;
    static constexpr ::std::uintptr_t kRva_UnRegisterAllIcon = 0xEAFBD40u;
    static constexpr ::std::uintptr_t kRva_RegisterSwitchHandHandIcon = 0xEAFC080u;
    static constexpr ::std::uintptr_t kRva_RegisterTravelShipDockIcon = 0xEAFC130u;
    static constexpr ::std::uintptr_t kRva_RegisterOnlinePlayRoomJukeBoxIcon = 0xEAFC1E0u;
    static constexpr ::std::uintptr_t kRva_RegisterIconForProp = 0xEAFC270u;
    static constexpr ::std::uintptr_t kRva_UnRegisterIconForProp = 0xEAFC350u;
    static constexpr ::std::uintptr_t kRva_RegisterIconForDailyProp = 0xEAFC3D0u;
    static constexpr ::std::uintptr_t kRva_SetEntityIconsHide = 0xEAFC4A0u;
    static constexpr ::std::uintptr_t kRva_IsIconHidden = 0xEAFC690u;
    static constexpr ::std::uintptr_t kRva_RegisterLimitArea = 0xEAFC730u;
    static constexpr ::std::uintptr_t kRva_UnRegisterLimitArea = 0xEAFC950u;
    static constexpr ::std::uintptr_t kRva_QueryZone = 0xEAFC9A0u;
    static constexpr ::std::uintptr_t kRva_GetMiniMapIcons = 0xEAFCC00u;
    static constexpr ::std::uintptr_t kRva_GetPlayerTrack = 0xEAFD730u;
    static constexpr ::std::uintptr_t kRva_ShitPlayerTrack = 0xEAFD770u;
    static constexpr ::std::uintptr_t kRva_m_ArrangeZoneToLayer = 0xEAFDAF0u;
    static constexpr ::std::uintptr_t kRva_m_GetZoneInLayer = 0xEAFCAE0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterZoneInternal = 0xEAFB150u;
    static constexpr ::std::uintptr_t kRva_m_WriteZone = 0xEAFAB30u;
    static constexpr ::std::uintptr_t kRva_m_RegisterFSVToSections = 0xEAFAD10u;
    static constexpr ::std::uintptr_t kRva_m_UnRegisterFSVToSections = 0xEAFB670u;
    static constexpr ::std::uintptr_t kRva_m_OnFloorSavedValueChanged = 0xEAFE520u;
    static constexpr ::std::uintptr_t kRva_m_TickPlayerZone = 0xEAF9E00u;
    static constexpr ::std::uintptr_t kRva_m_InternalAddIcon = 0xEAFBAD0u;
    static constexpr ::std::uintptr_t kRva_m_InternalRemoveTargetAllIcons = 0xEAFBD90u;
    static constexpr ::std::uintptr_t kRva_m_OnTrackingInfoRefreshed = 0xEB00A00u;
    static constexpr ::std::uintptr_t kRva_m_OnFindChestInfoRefresh = 0xEB00A50u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamLeaderEntityChanged = 0xEB00AA0u;
    static constexpr ::std::uintptr_t kRva_m_OnAddTempShowIcon = 0xEB00E70u;
    static constexpr ::std::uintptr_t kRva_m_OnRemoveTempShowIcon = 0xEB00EE0u;
    static constexpr ::std::uintptr_t kRva_m_TickRefreshTrackingInfo = 0xEAFA600u;
    static constexpr ::std::uintptr_t kRva_m_TickFindChestInfo = 0xEAFA690u;
    static constexpr ::std::uintptr_t kRva_m_DoTrackingInfoRefresh = 0xEB00F50u;
    static constexpr ::std::uintptr_t kRva_m_MissionRefreshed = 0xEB019A0u;
    static constexpr ::std::uintptr_t kRva_m_TryRefreshSubMission = 0xEB02D20u;
    static constexpr ::std::uintptr_t kRva_m_AssistWaypointRefreshed = 0xEB01DE0u;
    static constexpr ::std::uintptr_t kRva_m_TrackingIconRefreshed = 0xEB022A0u;
    static constexpr ::std::uintptr_t kRva_m_DoChestMappingInfoRefresh = 0xEB00FB0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveInvalidIcons = 0xEAFD510u;
    static constexpr ::std::uintptr_t kRva_m_AddIconInSections = 0xEAFFC20u;
    static constexpr ::std::uintptr_t kRva_m_RemoveIconInSections = 0xEB007B0u;
    static constexpr ::std::uintptr_t kRva_get_LimitAreaData = 0xEB041C0u;
    static constexpr ::std::uintptr_t kRva_set_LimitAreaData = 0xEB041D0u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreEnlightSection = 0xEB041E0u;
    static constexpr ::std::uintptr_t kRva_set_IgnoreEnlightSection = 0xEB041F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiniMapManager_TypeDefinitionIndex = 63194u;
#pragma pack(push, 1)
class MiniMapManager : public ::Il2CppObject {
public:
    using EMinimapIconListState = ::RPG::Client::MiniMapManager__EMinimapIconListState;
    using PropDeferLoadCallbackClosure = ::RPG::Client::MiniMapManager__PropDeferLoadCallbackClosure;
    using u_u_c = ::RPG::Client::MiniMapManager__u_u_c;
    ::Il2CppList<::JGIBKJLGLIC*>* m_MissionIcons; // 0x10
    ::RPG::Client::MiniMapLayer* PlayerLayer; // 0x18
    ::Il2CppList<::UnityEngine::Vector3>* m_PlayerTrack; // 0x20
    ::Il2CppList<::RPG::Client::MiniMapLayer*>* m_MapLayers; // 0x28
    ::Il2CppObject* m_FSVToSectionKeys; // 0x30
    ::RPG::GameCore::GameEntity* m_PlayerStub; // 0x38
    ::Il2CppList<::JGIBKJLGLIC*>* m_FindChestIcons; // 0x40
    ::DDBOKLCFEEA* m_LimitAreaData_k_u_BackingField; // 0x48
    ::RPG::Client::UnlockSectionInfo* m_Info; // 0x50
    ::RPG::Client::MiniMapZone* PlayerZone; // 0x58
    ::Il2CppList<::JGIBKJLGLIC*>* m_MiniMapIcons; // 0x60
    ::Il2CppList<::JGIBKJLGLIC*>* m_FilteredMiniMapIcons; // 0x68
    ::Il2CppList<::System::Int32>* m_LocateSectionIdxs; // 0x70
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_HideWhiteList; // 0x78
    ::Il2CppList<::RPG::Client::MiniMapZone*>* m_DiscreteMapZones; // 0x80
    ::System::Int32 m_MissionIconNum; // 0x88
    ::JGDJANDMKOB m_LocateSectionNearBounds; // 0x8C
    ::System::Single m_Time; // 0x9C
    ::System::Int32 m_CurrentMapShowLayer; // 0xA0
    ::System::Single m_LastFootprintTime; // 0xA4
    ::RPG::Client::MiniMapManager__EMinimapIconListState m_IconListState; // 0xA8
    ::System::UInt32 m_LightScreenIconID; // 0xAC
    ::System::Int32 m_AllocID; // 0xB0
    ::System::Boolean m_InHide; // 0xB4
    ::System::Boolean m_FindChestInfoStateDirty; // 0xB5
    ::System::Boolean m_TrackingInfoStateDirty; // 0xB6
    ::System::Boolean m_IgnoreEnlightSection_k_u_BackingField; // 0xB7
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAF8BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEAF90E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEAF9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterZone = ::System::Int32 (*)(void*, ::RPG::GameCore::LevelNavmapConfig*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterZone { static constexpr ::std::uintptr_t rva = 0xEAFA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterZone"; using Fn = Fn_RegisterZone; };
    ::System::Int32 RegisterZone(::RPG::GameCore::LevelNavmapConfig* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_REGISTERZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::LevelNavmapConfig*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_REGISTERZONE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnregisterZone = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnregisterZone { static constexpr ::std::uintptr_t rva = 0xEAFB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterZone"; using Fn = Fn_UnregisterZone; };
    ::System::Void UnregisterZone(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_UNREGISTERZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_UNREGISTERZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterIcon = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RegisterIcon { static constexpr ::std::uintptr_t rva = 0xEAFB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterIcon"; using Fn = Fn_RegisterIcon; };
    ::System::Void RegisterIcon(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_REGISTERICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_REGISTERICON_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegisterOutControlTeamLeaderIcon = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RegisterOutControlTeamLeaderIcon { static constexpr ::std::uintptr_t rva = 0xEAFBBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterOutControlTeamLeaderIcon"; using Fn = Fn_RegisterOutControlTeamLeaderIcon; };
    ::System::Void RegisterOutControlTeamLeaderIcon(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_REGISTEROUTCONTROLTEAMLEADERICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_REGISTEROUTCONTROLTEAMLEADERICON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnRegisterIcon = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UnRegisterIcon { static constexpr ::std::uintptr_t rva = 0xEAFBCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterIcon"; using Fn = Fn_UnRegisterIcon; };
    ::System::Void UnRegisterIcon(::RPG::GameCore::GameEntity* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_UNREGISTERICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_UNREGISTERICON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnRegisterAllIcon = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_UnRegisterAllIcon { static constexpr ::std::uintptr_t rva = 0xEAFBD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterAllIcon"; using Fn = Fn_UnRegisterAllIcon; };
    ::System::Void UnRegisterAllIcon(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_UNREGISTERALLICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_UNREGISTERALLICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterSwitchHandHandIcon = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterSwitchHandHandIcon { static constexpr ::std::uintptr_t rva = 0xEAFC080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSwitchHandHandIcon"; using Fn = Fn_RegisterSwitchHandHandIcon; };
    ::System::Void RegisterSwitchHandHandIcon(::RPG::GameCore::PropComponent* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_REGISTERSWITCHHANDHANDICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_REGISTERSWITCHHANDHANDICON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterTravelShipDockIcon = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterTravelShipDockIcon { static constexpr ::std::uintptr_t rva = 0xEAFC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterTravelShipDockIcon"; using Fn = Fn_RegisterTravelShipDockIcon; };
    ::System::Void RegisterTravelShipDockIcon(::RPG::GameCore::PropComponent* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_REGISTERTRAVELSHIPDOCKICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_REGISTERTRAVELSHIPDOCKICON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterOnlinePlayRoomJukeBoxIcon = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterOnlinePlayRoomJukeBoxIcon { static constexpr ::std::uintptr_t rva = 0xEAFC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterOnlinePlayRoomJukeBoxIcon"; using Fn = Fn_RegisterOnlinePlayRoomJukeBoxIcon; };
    ::System::Void RegisterOnlinePlayRoomJukeBoxIcon(::RPG::GameCore::PropComponent* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_REGISTERONLINEPLAYROOMJUKEBOXICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_REGISTERONLINEPLAYROOMJUKEBOXICON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterIconForProp = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterIconForProp { static constexpr ::std::uintptr_t rva = 0xEAFC270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterIconForProp"; using Fn = Fn_RegisterIconForProp; };
    ::System::Void RegisterIconForProp(::RPG::GameCore::PropComponent* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_REGISTERICONFORPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_REGISTERICONFORPROP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnRegisterIconForProp = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*);
    struct Hook_UnRegisterIconForProp { static constexpr ::std::uintptr_t rva = 0xEAFC350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterIconForProp"; using Fn = Fn_UnRegisterIconForProp; };
    ::System::Void UnRegisterIconForProp(::RPG::GameCore::PropComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_UNREGISTERICONFORPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_UNREGISTERICONFORPROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterIconForDailyProp = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RegisterIconForDailyProp { static constexpr ::std::uintptr_t rva = 0xEAFC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterIconForDailyProp"; using Fn = Fn_RegisterIconForDailyProp; };
    ::System::Void RegisterIconForDailyProp(::RPG::GameCore::PropComponent* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_REGISTERICONFORDAILYPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_REGISTERICONFORDAILYPROP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetEntityIconsHide = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_SetEntityIconsHide { static constexpr ::std::uintptr_t rva = 0xEAFC4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEntityIconsHide"; using Fn = Fn_SetEntityIconsHide; };
    ::System::Void SetEntityIconsHide(::System::Boolean a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_SETENTITYICONSHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_SETENTITYICONSHIDE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsIconHidden = ::System::Boolean (*)(void*, ::JGIBKJLGLIC*, const ::MethodInfo*);
    struct Hook_IsIconHidden { static constexpr ::std::uintptr_t rva = 0xEAFC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIconHidden"; using Fn = Fn_IsIconHidden; };
    ::System::Boolean IsIconHidden(::JGIBKJLGLIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_ISICONHIDDEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JGIBKJLGLIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_ISICONHIDDEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterLimitArea = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RegisterLimitArea { static constexpr ::std::uintptr_t rva = 0xEAFC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterLimitArea"; using Fn = Fn_RegisterLimitArea; };
    ::System::Void RegisterLimitArea(::UnityEngine::Vector3 a1, ::System::Single a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::RPG::GameCore::GameEntity* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_REGISTERLIMITAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_REGISTERLIMITAREA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_UnRegisterLimitArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnRegisterLimitArea { static constexpr ::std::uintptr_t rva = 0xEAFC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterLimitArea"; using Fn = Fn_UnRegisterLimitArea; };
    ::System::Void UnRegisterLimitArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_UNREGISTERLIMITAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_UNREGISTERLIMITAREA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_QueryZone = ::RPG::Client::MiniMapZone* (*)(void*, ::UnityEngine::Vector3, ::RPG::Client::MiniMapZone**, ::RPG::Client::MiniMapLayer**, const ::MethodInfo*);
    struct Hook_QueryZone { static constexpr ::std::uintptr_t rva = 0xEAFC9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryZone"; using Fn = Fn_QueryZone; };
    ::RPG::Client::MiniMapZone* QueryZone(::UnityEngine::Vector3 a1, ::RPG::Client::MiniMapZone** a2, ::RPG::Client::MiniMapLayer** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_QUERYZONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MiniMapZone* (*)(void*, ::UnityEngine::Vector3, ::RPG::Client::MiniMapZone**, ::RPG::Client::MiniMapLayer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_QUERYZONE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMiniMapIcons = ::Il2CppList<::JGIBKJLGLIC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMiniMapIcons { static constexpr ::std::uintptr_t rva = 0xEAFCC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiniMapIcons"; using Fn = Fn_GetMiniMapIcons; };
    ::Il2CppList<::JGIBKJLGLIC*>* GetMiniMapIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_GETMINIMAPICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::JGIBKJLGLIC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_GETMINIMAPICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlayerTrack = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerTrack { static constexpr ::std::uintptr_t rva = 0xEAFD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerTrack"; using Fn = Fn_GetPlayerTrack; };
    ::Il2CppList<::UnityEngine::Vector3>* GetPlayerTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_GETPLAYERTRACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_GETPLAYERTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShitPlayerTrack = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_ShitPlayerTrack { static constexpr ::std::uintptr_t rva = 0xEAFD770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShitPlayerTrack"; using Fn = Fn_ShitPlayerTrack; };
    ::System::Void ShitPlayerTrack(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_SHITPLAYERTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_SHITPLAYERTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ArrangeZoneToLayer = ::System::Void (*)(void*, ::RPG::Client::MiniMapZone*, const ::MethodInfo*);
    struct Hook_m_ArrangeZoneToLayer { static constexpr ::std::uintptr_t rva = 0xEAFDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ArrangeZoneToLayer"; using Fn = Fn_m_ArrangeZoneToLayer; };
    ::System::Void m_ArrangeZoneToLayer(::RPG::Client::MiniMapZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_ARRANGEZONETOLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MiniMapZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_ARRANGEZONETOLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetZoneInLayer = ::RPG::Client::MiniMapZone* (*)(void*, ::RPG::Client::MiniMapLayer*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_GetZoneInLayer { static constexpr ::std::uintptr_t rva = 0xEAFCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetZoneInLayer"; using Fn = Fn_m_GetZoneInLayer; };
    ::RPG::Client::MiniMapZone* m_GetZoneInLayer(::RPG::Client::MiniMapLayer* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_GETZONEINLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MiniMapZone* (*)(void*, ::RPG::Client::MiniMapLayer*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_GETZONEINLAYER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RegisterZoneInternal = ::System::Int32 (*)(void*, ::RPG::Client::MiniMapZone*, const ::MethodInfo*);
    struct Hook_m_RegisterZoneInternal { static constexpr ::std::uintptr_t rva = 0xEAFB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterZoneInternal"; using Fn = Fn_m_RegisterZoneInternal; };
    ::System::Int32 m_RegisterZoneInternal(::RPG::Client::MiniMapZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_REGISTERZONEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MiniMapZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_REGISTERZONEINTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_WriteZone = ::System::Void (*)(void*, ::RPG::GameCore::LevelNavmapConfig*, ::RPG::Client::MiniMapZone*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_WriteZone { static constexpr ::std::uintptr_t rva = 0xEAFAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_WriteZone"; using Fn = Fn_m_WriteZone; };
    ::System::Void m_WriteZone(::RPG::GameCore::LevelNavmapConfig* a1, ::RPG::Client::MiniMapZone* a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_WRITEZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelNavmapConfig*, ::RPG::Client::MiniMapZone*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_WRITEZONE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_RegisterFSVToSections = ::System::Void (*)(void*, ::RPG::GameCore::LevelNavmapConfig*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RegisterFSVToSections { static constexpr ::std::uintptr_t rva = 0xEAFAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterFSVToSections"; using Fn = Fn_m_RegisterFSVToSections; };
    ::System::Void m_RegisterFSVToSections(::RPG::GameCore::LevelNavmapConfig* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_REGISTERFSVTOSECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelNavmapConfig*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_REGISTERFSVTOSECTIONS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UnRegisterFSVToSections = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UnRegisterFSVToSections { static constexpr ::std::uintptr_t rva = 0xEAFB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UnRegisterFSVToSections"; using Fn = Fn_m_UnRegisterFSVToSections; };
    ::System::Void m_UnRegisterFSVToSections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_UNREGISTERFSVTOSECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_UNREGISTERFSVTOSECTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFloorSavedValueChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnFloorSavedValueChanged { static constexpr ::std::uintptr_t rva = 0xEAFE520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFloorSavedValueChanged"; using Fn = Fn_m_OnFloorSavedValueChanged; };
    ::System::Void m_OnFloorSavedValueChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_ONFLOORSAVEDVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_ONFLOORSAVEDVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickPlayerZone = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_TickPlayerZone { static constexpr ::std::uintptr_t rva = 0xEAF9E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickPlayerZone"; using Fn = Fn_m_TickPlayerZone; };
    ::System::Void m_TickPlayerZone(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_TICKPLAYERZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_TICKPLAYERZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InternalAddIcon = ::System::Void (*)(void*, ::JGIBKJLGLIC*, const ::MethodInfo*);
    struct Hook_m_InternalAddIcon { static constexpr ::std::uintptr_t rva = 0xEAFBAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InternalAddIcon"; using Fn = Fn_m_InternalAddIcon; };
    ::System::Void m_InternalAddIcon(::JGIBKJLGLIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_INTERNALADDICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGIBKJLGLIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_INTERNALADDICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InternalRemoveTargetAllIcons = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_InternalRemoveTargetAllIcons { static constexpr ::std::uintptr_t rva = 0xEAFBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InternalRemoveTargetAllIcons"; using Fn = Fn_m_InternalRemoveTargetAllIcons; };
    ::System::Void m_InternalRemoveTargetAllIcons(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_INTERNALREMOVETARGETALLICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_INTERNALREMOVETARGETALLICONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTrackingInfoRefreshed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTrackingInfoRefreshed { static constexpr ::std::uintptr_t rva = 0xEB00A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrackingInfoRefreshed"; using Fn = Fn_m_OnTrackingInfoRefreshed; };
    ::System::Void m_OnTrackingInfoRefreshed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_ONTRACKINGINFOREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_ONTRACKINGINFOREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFindChestInfoRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFindChestInfoRefresh { static constexpr ::std::uintptr_t rva = 0xEB00A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFindChestInfoRefresh"; using Fn = Fn_m_OnFindChestInfoRefresh; };
    ::System::Void m_OnFindChestInfoRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_ONFINDCHESTINFOREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_ONFINDCHESTINFOREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeamLeaderEntityChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTeamLeaderEntityChanged { static constexpr ::std::uintptr_t rva = 0xEB00AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamLeaderEntityChanged"; using Fn = Fn_m_OnTeamLeaderEntityChanged; };
    ::System::Void m_OnTeamLeaderEntityChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_ONTEAMLEADERENTITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_ONTEAMLEADERENTITYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAddTempShowIcon = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAddTempShowIcon { static constexpr ::std::uintptr_t rva = 0xEB00E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAddTempShowIcon"; using Fn = Fn_m_OnAddTempShowIcon; };
    ::System::Void m_OnAddTempShowIcon(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_ONADDTEMPSHOWICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_ONADDTEMPSHOWICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRemoveTempShowIcon = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRemoveTempShowIcon { static constexpr ::std::uintptr_t rva = 0xEB00EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRemoveTempShowIcon"; using Fn = Fn_m_OnRemoveTempShowIcon; };
    ::System::Void m_OnRemoveTempShowIcon(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_ONREMOVETEMPSHOWICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_ONREMOVETEMPSHOWICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickRefreshTrackingInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickRefreshTrackingInfo { static constexpr ::std::uintptr_t rva = 0xEAFA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickRefreshTrackingInfo"; using Fn = Fn_m_TickRefreshTrackingInfo; };
    ::System::Void m_TickRefreshTrackingInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_TICKREFRESHTRACKINGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_TICKREFRESHTRACKINGINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickFindChestInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickFindChestInfo { static constexpr ::std::uintptr_t rva = 0xEAFA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickFindChestInfo"; using Fn = Fn_m_TickFindChestInfo; };
    ::System::Void m_TickFindChestInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_TICKFINDCHESTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_TICKFINDCHESTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoTrackingInfoRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoTrackingInfoRefresh { static constexpr ::std::uintptr_t rva = 0xEB00F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoTrackingInfoRefresh"; using Fn = Fn_m_DoTrackingInfoRefresh; };
    ::System::Void m_DoTrackingInfoRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_DOTRACKINGINFOREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_DOTRACKINGINFOREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MissionRefreshed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MissionRefreshed { static constexpr ::std::uintptr_t rva = 0xEB019A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MissionRefreshed"; using Fn = Fn_m_MissionRefreshed; };
    ::System::Void m_MissionRefreshed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_MISSIONREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_MISSIONREFRESHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRefreshSubMission = ::System::Void (*)(void*, ::RPG::Client::Map*, ::RPG::Client::SubMissionData*, const ::MethodInfo*);
    struct Hook_m_TryRefreshSubMission { static constexpr ::std::uintptr_t rva = 0xEB02D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRefreshSubMission"; using Fn = Fn_m_TryRefreshSubMission; };
    ::System::Void m_TryRefreshSubMission(::RPG::Client::Map* a1, ::RPG::Client::SubMissionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_TRYREFRESHSUBMISSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Map*, ::RPG::Client::SubMissionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_TRYREFRESHSUBMISSION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AssistWaypointRefreshed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AssistWaypointRefreshed { static constexpr ::std::uintptr_t rva = 0xEB01DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AssistWaypointRefreshed"; using Fn = Fn_m_AssistWaypointRefreshed; };
    ::System::Void m_AssistWaypointRefreshed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_ASSISTWAYPOINTREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_ASSISTWAYPOINTREFRESHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrackingIconRefreshed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrackingIconRefreshed { static constexpr ::std::uintptr_t rva = 0xEB022A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrackingIconRefreshed"; using Fn = Fn_m_TrackingIconRefreshed; };
    ::System::Void m_TrackingIconRefreshed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_TRACKINGICONREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_TRACKINGICONREFRESHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoChestMappingInfoRefresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoChestMappingInfoRefresh { static constexpr ::std::uintptr_t rva = 0xEB00FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoChestMappingInfoRefresh"; using Fn = Fn_m_DoChestMappingInfoRefresh; };
    ::System::Void m_DoChestMappingInfoRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_DOCHESTMAPPINGINFOREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_DOCHESTMAPPINGINFOREFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveInvalidIcons = ::System::Void (*)(::Il2CppList<::JGIBKJLGLIC*>*, const ::MethodInfo*);
    struct Hook_m_RemoveInvalidIcons { static constexpr ::std::uintptr_t rva = 0xEAFD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveInvalidIcons"; using Fn = Fn_m_RemoveInvalidIcons; };
    static ::System::Void m_RemoveInvalidIcons(::Il2CppList<::JGIBKJLGLIC*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_REMOVEINVALIDICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::JGIBKJLGLIC*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_REMOVEINVALIDICONS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_AddIconInSections = ::System::Void (*)(void*, ::JGIBKJLGLIC*, const ::MethodInfo*);
    struct Hook_m_AddIconInSections { static constexpr ::std::uintptr_t rva = 0xEAFFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddIconInSections"; using Fn = Fn_m_AddIconInSections; };
    ::System::Void m_AddIconInSections(::JGIBKJLGLIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_ADDICONINSECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGIBKJLGLIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_ADDICONINSECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveIconInSections = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RemoveIconInSections { static constexpr ::std::uintptr_t rva = 0xEB007B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveIconInSections"; using Fn = Fn_m_RemoveIconInSections; };
    ::System::Void m_RemoveIconInSections(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_REMOVEICONINSECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_REMOVEICONINSECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LimitAreaData = ::DDBOKLCFEEA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LimitAreaData { static constexpr ::std::uintptr_t rva = 0xEB041C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LimitAreaData"; using Fn = Fn_get_LimitAreaData; };
    ::DDBOKLCFEEA* get_LimitAreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_GET_LIMITAREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DDBOKLCFEEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_GET_LIMITAREADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LimitAreaData = ::System::Void (*)(void*, ::DDBOKLCFEEA*, const ::MethodInfo*);
    struct Hook_set_LimitAreaData { static constexpr ::std::uintptr_t rva = 0xEB041D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LimitAreaData"; using Fn = Fn_set_LimitAreaData; };
    ::System::Void set_LimitAreaData(::DDBOKLCFEEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_SET_LIMITAREADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDBOKLCFEEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_SET_LIMITAREADATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IgnoreEnlightSection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreEnlightSection { static constexpr ::std::uintptr_t rva = 0xEB041E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreEnlightSection"; using Fn = Fn_get_IgnoreEnlightSection; };
    ::System::Boolean get_IgnoreEnlightSection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_GET_IGNOREENLIGHTSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_GET_IGNOREENLIGHTSECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IgnoreEnlightSection = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IgnoreEnlightSection { static constexpr ::std::uintptr_t rva = 0xEB041F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IgnoreEnlightSection"; using Fn = Fn_set_IgnoreEnlightSection; };
    ::System::Void set_IgnoreEnlightSection(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MINIMAPMANAGER_SET_IGNOREENLIGHTSECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MINIMAPMANAGER_SET_IGNOREENLIGHTSECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiniMapManager) == 0xB8, "MiniMapManager size mismatch");
static_assert(offsetof(MiniMapManager, m_MissionIcons) == 0x10, "MiniMapManager.m_MissionIcons offset mismatch");
static_assert(offsetof(MiniMapManager, PlayerLayer) == 0x18, "MiniMapManager.PlayerLayer offset mismatch");
static_assert(offsetof(MiniMapManager, m_PlayerTrack) == 0x20, "MiniMapManager.m_PlayerTrack offset mismatch");
static_assert(offsetof(MiniMapManager, m_MapLayers) == 0x28, "MiniMapManager.m_MapLayers offset mismatch");
static_assert(offsetof(MiniMapManager, m_FSVToSectionKeys) == 0x30, "MiniMapManager.m_FSVToSectionKeys offset mismatch");
static_assert(offsetof(MiniMapManager, m_PlayerStub) == 0x38, "MiniMapManager.m_PlayerStub offset mismatch");
static_assert(offsetof(MiniMapManager, m_FindChestIcons) == 0x40, "MiniMapManager.m_FindChestIcons offset mismatch");
static_assert(offsetof(MiniMapManager, m_LimitAreaData_k_u_BackingField) == 0x48, "MiniMapManager.m_LimitAreaData_k_u_BackingField offset mismatch");
static_assert(offsetof(MiniMapManager, m_Info) == 0x50, "MiniMapManager.m_Info offset mismatch");
static_assert(offsetof(MiniMapManager, PlayerZone) == 0x58, "MiniMapManager.PlayerZone offset mismatch");
static_assert(offsetof(MiniMapManager, m_MiniMapIcons) == 0x60, "MiniMapManager.m_MiniMapIcons offset mismatch");
static_assert(offsetof(MiniMapManager, m_FilteredMiniMapIcons) == 0x68, "MiniMapManager.m_FilteredMiniMapIcons offset mismatch");
static_assert(offsetof(MiniMapManager, m_LocateSectionIdxs) == 0x70, "MiniMapManager.m_LocateSectionIdxs offset mismatch");
static_assert(offsetof(MiniMapManager, m_HideWhiteList) == 0x78, "MiniMapManager.m_HideWhiteList offset mismatch");
static_assert(offsetof(MiniMapManager, m_DiscreteMapZones) == 0x80, "MiniMapManager.m_DiscreteMapZones offset mismatch");
static_assert(offsetof(MiniMapManager, m_MissionIconNum) == 0x88, "MiniMapManager.m_MissionIconNum offset mismatch");
static_assert(offsetof(MiniMapManager, m_LocateSectionNearBounds) == 0x8C, "MiniMapManager.m_LocateSectionNearBounds offset mismatch");
static_assert(offsetof(MiniMapManager, m_Time) == 0x9C, "MiniMapManager.m_Time offset mismatch");
static_assert(offsetof(MiniMapManager, m_CurrentMapShowLayer) == 0xA0, "MiniMapManager.m_CurrentMapShowLayer offset mismatch");
static_assert(offsetof(MiniMapManager, m_LastFootprintTime) == 0xA4, "MiniMapManager.m_LastFootprintTime offset mismatch");
static_assert(offsetof(MiniMapManager, m_IconListState) == 0xA8, "MiniMapManager.m_IconListState offset mismatch");
static_assert(offsetof(MiniMapManager, m_LightScreenIconID) == 0xAC, "MiniMapManager.m_LightScreenIconID offset mismatch");
static_assert(offsetof(MiniMapManager, m_AllocID) == 0xB0, "MiniMapManager.m_AllocID offset mismatch");
static_assert(offsetof(MiniMapManager, m_InHide) == 0xB4, "MiniMapManager.m_InHide offset mismatch");
static_assert(offsetof(MiniMapManager, m_FindChestInfoStateDirty) == 0xB5, "MiniMapManager.m_FindChestInfoStateDirty offset mismatch");
static_assert(offsetof(MiniMapManager, m_TrackingInfoStateDirty) == 0xB6, "MiniMapManager.m_TrackingInfoStateDirty offset mismatch");
static_assert(offsetof(MiniMapManager, m_IgnoreEnlightSection_k_u_BackingField) == 0xB7, "MiniMapManager.m_IgnoreEnlightSection_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
