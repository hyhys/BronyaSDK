#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ve/VerseParam.h"

#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEDC4C30)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEDB20A0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_ISFLOORUNLOCK_OFFSET UNITYSDK_OFFSET(0xED958D0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_ISSUBTABSHOW_OFFSET UNITYSDK_OFFSET(0xEDBE990)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_CLEARCARTOGRAPHYDATA_OFFSET UNITYSDK_OFFSET(0xEDAC920)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_ONMAPDATADIRTY_OFFSET UNITYSDK_OFFSET(0xEDADA50)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBTABBYFLOORID_OFFSET UNITYSDK_OFFSET(0xEDA2490)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETMAINTAB_OFFSET UNITYSDK_OFFSET(0xEDB61E0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBTAB_OFFSET UNITYSDK_OFFSET(0xEDB43D0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBTABBYENTRANCEID_OFFSET UNITYSDK_OFFSET(0xEDBF2A0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBNAVMAPDATABYFLOORID_OFFSET UNITYSDK_OFFSET(0xEDBF370)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBNAVMAPDATA_OFFSET UNITYSDK_OFFSET(0xEDBF420)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBNAVMAPDATA_OFFSET_2 UNITYSDK_OFFSET(0xEDBF4D0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETWORLDDATA_OFFSET UNITYSDK_OFFSET(0xEDBF7B0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETWORLDSHOWTABCOUNT_OFFSET UNITYSDK_OFFSET(0xEDBFCE0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_ISPLAYERINWORLD_OFFSET UNITYSDK_OFFSET(0xEDBFFC0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETWORLDTRACKINGSUBMISSIONFORSHOW_OFFSET UNITYSDK_OFFSET(0xEDC0440)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATERAIDSUBTAB_OFFSET UNITYSDK_OFFSET(0xEDC0530)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_EXISTFLOOR_OFFSET UNITYSDK_OFFSET(0xEDC0AC0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_INITVERSECHECKER_OFFSET UNITYSDK_OFFSET(0xEDC0C00)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_INITWORLDS_OFFSET UNITYSDK_OFFSET(0xEDC0F90)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_INITWORLD_OFFSET UNITYSDK_OFFSET(0xEDC16B0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATESUBTAB_OFFSET UNITYSDK_OFFSET(0xEDC2B90)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_BUILDSUBNAVMAPHIERARCHY_OFFSET UNITYSDK_OFFSET(0xEDC05B0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATESAMEFLOORSUBNAVMAPS_OFFSET UNITYSDK_OFFSET(0xEDC3660)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATESAMEFLOORSUBNAVMAP_OFFSET UNITYSDK_OFFSET(0xEDC3E00)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATESAMEFLOORSUBNAVMAPINSTANCE_OFFSET UNITYSDK_OFFSET(0xEDC4080)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATEOTHERFLOORSUBNAVMAPS_OFFSET UNITYSDK_OFFSET(0xEDC3720)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_APPLYSUBNAVMAPHIERARCHY_OFFSET UNITYSDK_OFFSET(0xEDC3B00)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_REGISTERSUBNAVMAPDATA_OFFSET UNITYSDK_OFFSET(0xEDC4500)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xEDC0F10)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xEDC0F50)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_VERSEPARAM_OFFSET UNITYSDK_OFFSET(0xEDC0EB0)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_ISEARLYACCESS_OFFSET UNITYSDK_OFFSET(0xEDC4E00)
#define RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_SHOWWORLDS_OFFSET UNITYSDK_OFFSET(0xEDC4E70)

namespace RPG::Client::NavMap {
namespace offsets {
struct UniverseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78026u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubTabDatas = 0x10u;
    static constexpr ::std::size_t kField_m_FloorJudgeStrategy = 0x18u;
    static constexpr ::std::size_t kField_m_MainTabDatas = 0x20u;
    static constexpr ::std::size_t kField_m_SubNavMapDatas = 0x28u;
    static constexpr ::std::size_t kField_m_FloorID2SubNavMapDatas = 0x30u;
    static constexpr ::std::size_t kField_Worlds = 0x38u;
    static constexpr ::std::size_t kField_m_VerseParam = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDC4C30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEDB20A0u;
    static constexpr ::std::uintptr_t kRva_IsFloorUnlock = 0xED958D0u;
    static constexpr ::std::uintptr_t kRva_IsSubTabShow = 0xEDBE990u;
    static constexpr ::std::uintptr_t kRva_ClearCartographyData = 0xEDAC920u;
    static constexpr ::std::uintptr_t kRva_OnMapDataDirty = 0xEDADA50u;
    static constexpr ::std::uintptr_t kRva_GetSubTabByFloorID = 0xEDA2490u;
    static constexpr ::std::uintptr_t kRva_GetMainTab = 0xEDB61E0u;
    static constexpr ::std::uintptr_t kRva_GetSubTab = 0xEDB43D0u;
    static constexpr ::std::uintptr_t kRva_GetSubTabByEntranceID = 0xEDBF2A0u;
    static constexpr ::std::uintptr_t kRva_GetSubNavMapDataByFloorID = 0xEDBF370u;
    static constexpr ::std::uintptr_t kRva_GetSubNavMapData = 0xEDBF420u;
    static constexpr ::std::uintptr_t kRva_GetSubNavMapData_2 = 0xEDBF4D0u;
    static constexpr ::std::uintptr_t kRva_GetWorldData = 0xEDBF7B0u;
    static constexpr ::std::uintptr_t kRva_GetWorldShowTabCount = 0xEDBFCE0u;
    static constexpr ::std::uintptr_t kRva_IsPlayerInWorld = 0xEDBFFC0u;
    static constexpr ::std::uintptr_t kRva_GetWorldTrackingSubMissionForShow = 0xEDC0440u;
    static constexpr ::std::uintptr_t kRva_CreateRaidSubTab = 0xEDC0530u;
    static constexpr ::std::uintptr_t kRva_m_ExistFloor = 0xEDC0AC0u;
    static constexpr ::std::uintptr_t kRva_m_InitVerseChecker = 0xEDC0C00u;
    static constexpr ::std::uintptr_t kRva_m_InitWorlds = 0xEDC0F90u;
    static constexpr ::std::uintptr_t kRva_m_InitWorld = 0xEDC16B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateSubTab = 0xEDC2B90u;
    static constexpr ::std::uintptr_t kRva_m_BuildSubNavMapHierarchy = 0xEDC05B0u;
    static constexpr ::std::uintptr_t kRva_m_CreateSameFloorSubNavMaps = 0xEDC3660u;
    static constexpr ::std::uintptr_t kRva_m_CreateSameFloorSubNavMap = 0xEDC3E00u;
    static constexpr ::std::uintptr_t kRva_m_CreateSameFloorSubNavMapInstance = 0xEDC4080u;
    static constexpr ::std::uintptr_t kRva_m_CreateOtherFloorSubNavMaps = 0xEDC3720u;
    static constexpr ::std::uintptr_t kRva_m_ApplySubNavMapHierarchy = 0xEDC3B00u;
    static constexpr ::std::uintptr_t kRva_m_RegisterSubNavMapData = 0xEDC4500u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xEDC0F10u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xEDC0F50u;
    static constexpr ::std::uintptr_t kRva_get_VerseParam = 0xEDC0EB0u;
    static constexpr ::std::uintptr_t kRva_get_IsEarlyAccess = 0xEDC4E00u;
    static constexpr ::std::uintptr_t kRva_get_ShowWorlds = 0xEDC4E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniverseData_TypeDefinitionIndex = 78026u;
#pragma pack(push, 1)
class UniverseData : public ::Il2CppObject {
public:
    using SubNavMapBuildMode = ::RPG::Client::NavMap::UniverseData__SubNavMapBuildMode;
    using SubNavMapCreateState = ::RPG::Client::NavMap::UniverseData__SubNavMapCreateState;
    using SubNavMapBuildContext = ::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext;
    using SameFloorSubNavMapBuildNode = ::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode;
    using u_u_c = ::RPG::Client::NavMap::UniverseData__u_u_c;
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::NavMap::SubTabData*>* m_SubTabDatas; // 0x10
    ::LONIALDECIK* m_FloorJudgeStrategy; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::NavMap::IMainTab*>* m_MainTabDatas; // 0x20
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::NavMap::ISubNavMap*>* m_SubNavMapDatas; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::NavMap::ISubNavMap*>*>* m_FloorID2SubNavMapDatas; // 0x30
    ::Il2CppObject* Worlds; // 0x38
    ::RPG::Client::VerseParam m_VerseParam; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDC4C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::NavMap::UniverseData* (*)(::RPG::Client::VerseParam, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEDB20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::NavMap::UniverseData* Create(::RPG::Client::VerseParam a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::UniverseData* (*)(::RPG::Client::VerseParam, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFloorUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFloorUnlock { static constexpr ::std::uintptr_t rva = 0xED958D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFloorUnlock"; using Fn = Fn_IsFloorUnlock; };
    ::System::Boolean IsFloorUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_ISFLOORUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_ISFLOORUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSubTabShow = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSubTabShow { static constexpr ::std::uintptr_t rva = 0xEDBE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSubTabShow"; using Fn = Fn_IsSubTabShow; };
    ::System::Boolean IsSubTabShow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_ISSUBTABSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_ISSUBTABSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCartographyData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCartographyData { static constexpr ::std::uintptr_t rva = 0xEDAC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCartographyData"; using Fn = Fn_ClearCartographyData; };
    ::System::Void ClearCartographyData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_CLEARCARTOGRAPHYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_CLEARCARTOGRAPHYDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnMapDataDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMapDataDirty { static constexpr ::std::uintptr_t rva = 0xEDADA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMapDataDirty"; using Fn = Fn_OnMapDataDirty; };
    ::System::Void OnMapDataDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_ONMAPDATADIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_ONMAPDATADIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubTabByFloorID = ::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubTabByFloorID { static constexpr ::std::uintptr_t rva = 0xEDA2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubTabByFloorID"; using Fn = Fn_GetSubTabByFloorID; };
    ::RPG::Client::NavMap::SubTabData* GetSubTabByFloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBTABBYFLOORID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBTABBYFLOORID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMainTab = ::RPG::Client::NavMap::IMainTab* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetMainTab { static constexpr ::std::uintptr_t rva = 0xEDB61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainTab"; using Fn = Fn_GetMainTab; };
    ::RPG::Client::NavMap::IMainTab* GetMainTab(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETMAINTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::IMainTab* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETMAINTAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubTab = ::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubTab { static constexpr ::std::uintptr_t rva = 0xEDB43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubTab"; using Fn = Fn_GetSubTab; };
    ::RPG::Client::NavMap::SubTabData* GetSubTab(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBTAB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubTabByEntranceID = ::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubTabByEntranceID { static constexpr ::std::uintptr_t rva = 0xEDBF2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubTabByEntranceID"; using Fn = Fn_GetSubTabByEntranceID; };
    ::RPG::Client::NavMap::SubTabData* GetSubTabByEntranceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBTABBYENTRANCEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBTABBYENTRANCEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubNavMapDataByFloorID = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubNavMapDataByFloorID { static constexpr ::std::uintptr_t rva = 0xEDBF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubNavMapDataByFloorID"; using Fn = Fn_GetSubNavMapDataByFloorID; };
    ::Il2CppObject* GetSubNavMapDataByFloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBNAVMAPDATABYFLOORID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBNAVMAPDATABYFLOORID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubNavMapData = ::RPG::Client::NavMap::ISubNavMap* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubNavMapData { static constexpr ::std::uintptr_t rva = 0xEDBF420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubNavMapData"; using Fn = Fn_GetSubNavMapData; };
    ::RPG::Client::NavMap::ISubNavMap* GetSubNavMapData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBNAVMAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ISubNavMap* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBNAVMAPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubNavMapData_2 = ::RPG::Client::NavMap::SubNavMapData* (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSubNavMapData_2 { static constexpr ::std::uintptr_t rva = 0xEDBF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubNavMapData"; using Fn = Fn_GetSubNavMapData_2; };
    ::RPG::Client::NavMap::SubNavMapData* GetSubNavMapData_2(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBNAVMAPDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubNavMapData* (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETSUBNAVMAPDATA_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetWorldData = ::RPG::Client::NavMap::WorldData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWorldData { static constexpr ::std::uintptr_t rva = 0xEDBF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldData"; using Fn = Fn_GetWorldData; };
    ::RPG::Client::NavMap::WorldData* GetWorldData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETWORLDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::WorldData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETWORLDDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorldShowTabCount = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWorldShowTabCount { static constexpr ::std::uintptr_t rva = 0xEDBFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldShowTabCount"; using Fn = Fn_GetWorldShowTabCount; };
    ::System::Int32 GetWorldShowTabCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETWORLDSHOWTABCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETWORLDSHOWTABCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPlayerInWorld = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPlayerInWorld { static constexpr ::std::uintptr_t rva = 0xEDBFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayerInWorld"; using Fn = Fn_IsPlayerInWorld; };
    ::System::Boolean IsPlayerInWorld(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_ISPLAYERINWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_ISPLAYERINWORLD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorldTrackingSubMissionForShow = ::RPG::Client::SubMissionData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetWorldTrackingSubMissionForShow { static constexpr ::std::uintptr_t rva = 0xEDC0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldTrackingSubMissionForShow"; using Fn = Fn_GetWorldTrackingSubMissionForShow; };
    ::RPG::Client::SubMissionData* GetWorldTrackingSubMissionForShow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETWORLDTRACKINGSUBMISSIONFORSHOW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GETWORLDTRACKINGSUBMISSIONFORSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateRaidSubTab = ::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateRaidSubTab { static constexpr ::std::uintptr_t rva = 0xEDC0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRaidSubTab"; using Fn = Fn_CreateRaidSubTab; };
    ::RPG::Client::NavMap::SubTabData* CreateRaidSubTab(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATERAIDSUBTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubTabData* (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATERAIDSUBTAB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ExistFloor = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ExistFloor { static constexpr ::std::uintptr_t rva = 0xEDC0AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExistFloor"; using Fn = Fn_m_ExistFloor; };
    ::System::Boolean m_ExistFloor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_EXISTFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_EXISTFLOOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitVerseChecker = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVerseChecker { static constexpr ::std::uintptr_t rva = 0xEDC0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitVerseChecker"; using Fn = Fn_m_InitVerseChecker; };
    ::System::Void m_InitVerseChecker(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_INITVERSECHECKER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_INITVERSECHECKER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitWorlds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitWorlds { static constexpr ::std::uintptr_t rva = 0xEDC0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitWorlds"; using Fn = Fn_m_InitWorlds; };
    ::System::Void m_InitWorlds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_INITWORLDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_INITWORLDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitWorld = ::System::Void (*)(void*, ::RPG::Client::NavMap::WorldData*, const ::MethodInfo*);
    struct Hook_m_InitWorld { static constexpr ::std::uintptr_t rva = 0xEDC16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitWorld"; using Fn = Fn_m_InitWorld; };
    ::System::Void m_InitWorld(::RPG::Client::NavMap::WorldData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_INITWORLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::WorldData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_INITWORLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateSubTab = ::RPG::Client::NavMap::SubTabData* (*)(void*, ::RPG::GameCore::NavMapSubTabRow*, ::RPG::Client::NavMap::IMainTab*, const ::MethodInfo*);
    struct Hook_m_CreateSubTab { static constexpr ::std::uintptr_t rva = 0xEDC2B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSubTab"; using Fn = Fn_m_CreateSubTab; };
    ::RPG::Client::NavMap::SubTabData* m_CreateSubTab(::RPG::GameCore::NavMapSubTabRow* a1, ::RPG::Client::NavMap::IMainTab* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATESUBTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubTabData* (*)(void*, ::RPG::GameCore::NavMapSubTabRow*, ::RPG::Client::NavMap::IMainTab*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATESUBTAB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildSubNavMapHierarchy = ::System::Void (*)(void*, ::RPG::Client::NavMap::SubTabData*, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildMode, const ::MethodInfo*);
    struct Hook_m_BuildSubNavMapHierarchy { static constexpr ::std::uintptr_t rva = 0xEDC05B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildSubNavMapHierarchy"; using Fn = Fn_m_BuildSubNavMapHierarchy; };
    ::System::Void m_BuildSubNavMapHierarchy(::RPG::Client::NavMap::SubTabData* a1, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_BUILDSUBNAVMAPHIERARCHY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::SubTabData*, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_BUILDSUBNAVMAPHIERARCHY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateSameFloorSubNavMaps = ::System::Void (*)(void*, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext*, const ::MethodInfo*);
    struct Hook_m_CreateSameFloorSubNavMaps { static constexpr ::std::uintptr_t rva = 0xEDC3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSameFloorSubNavMaps"; using Fn = Fn_m_CreateSameFloorSubNavMaps; };
    ::System::Void m_CreateSameFloorSubNavMaps(::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATESAMEFLOORSUBNAVMAPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATESAMEFLOORSUBNAVMAPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateSameFloorSubNavMap = ::RPG::Client::NavMap::ISubNavMap* (*)(void*, ::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode*, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext*, const ::MethodInfo*);
    struct Hook_m_CreateSameFloorSubNavMap { static constexpr ::std::uintptr_t rva = 0xEDC3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSameFloorSubNavMap"; using Fn = Fn_m_CreateSameFloorSubNavMap; };
    ::RPG::Client::NavMap::ISubNavMap* m_CreateSameFloorSubNavMap(::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode* a1, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATESAMEFLOORSUBNAVMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ISubNavMap* (*)(void*, ::RPG::Client::NavMap::UniverseData__SameFloorSubNavMapBuildNode*, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATESAMEFLOORSUBNAVMAP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CreateSameFloorSubNavMapInstance = ::RPG::Client::NavMap::ISubNavMap* (*)(void*, ::RPG::GameCore::LevelFloorBakedSubmapInfo*, ::OIABGIPMEIB*, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext*, const ::MethodInfo*);
    struct Hook_m_CreateSameFloorSubNavMapInstance { static constexpr ::std::uintptr_t rva = 0xEDC4080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSameFloorSubNavMapInstance"; using Fn = Fn_m_CreateSameFloorSubNavMapInstance; };
    ::RPG::Client::NavMap::ISubNavMap* m_CreateSameFloorSubNavMapInstance(::RPG::GameCore::LevelFloorBakedSubmapInfo* a1, ::OIABGIPMEIB* a2, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATESAMEFLOORSUBNAVMAPINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ISubNavMap* (*)(void*, ::RPG::GameCore::LevelFloorBakedSubmapInfo*, ::OIABGIPMEIB*, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATESAMEFLOORSUBNAVMAPINSTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateOtherFloorSubNavMaps = ::System::Void (*)(void*, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext*, const ::MethodInfo*);
    struct Hook_m_CreateOtherFloorSubNavMaps { static constexpr ::std::uintptr_t rva = 0xEDC3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateOtherFloorSubNavMaps"; using Fn = Fn_m_CreateOtherFloorSubNavMaps; };
    ::System::Void m_CreateOtherFloorSubNavMaps(::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATEOTHERFLOORSUBNAVMAPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_CREATEOTHERFLOORSUBNAVMAPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplySubNavMapHierarchy = ::System::Void (*)(::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext*, const ::MethodInfo*);
    struct Hook_m_ApplySubNavMapHierarchy { static constexpr ::std::uintptr_t rva = 0xEDC3B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplySubNavMapHierarchy"; using Fn = Fn_m_ApplySubNavMapHierarchy; };
    static ::System::Void m_ApplySubNavMapHierarchy(::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_APPLYSUBNAVMAPHIERARCHY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::NavMap::UniverseData__SubNavMapBuildContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_APPLYSUBNAVMAPHIERARCHY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RegisterSubNavMapData = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::ISubNavMap*, const ::MethodInfo*);
    struct Hook_m_RegisterSubNavMapData { static constexpr ::std::uintptr_t rva = 0xEDC4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterSubNavMapData"; using Fn = Fn_m_RegisterSubNavMapData; };
    ::System::Boolean m_RegisterSubNavMapData(::RPG::Client::NavMap::ISubNavMap* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_REGISTERSUBNAVMAPDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::ISubNavMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_REGISTERSUBNAVMAPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xEDC0F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xEDC0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VerseParam = ::RPG::Client::VerseParam (*)(void*, const ::MethodInfo*);
    struct Hook_get_VerseParam { static constexpr ::std::uintptr_t rva = 0xEDC0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VerseParam"; using Fn = Fn_get_VerseParam; };
    ::RPG::Client::VerseParam get_VerseParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_VERSEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VerseParam (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_VERSEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEarlyAccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEarlyAccess { static constexpr ::std::uintptr_t rva = 0xEDC4E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEarlyAccess"; using Fn = Fn_get_IsEarlyAccess; };
    ::System::Boolean get_IsEarlyAccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_ISEARLYACCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_ISEARLYACCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowWorlds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowWorlds { static constexpr ::std::uintptr_t rva = 0xEDC4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowWorlds"; using Fn = Fn_get_ShowWorlds; };
    ::Il2CppObject* get_ShowWorlds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_SHOWWORLDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_UNIVERSEDATA_GET_SHOWWORLDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniverseData) == 0x50, "UniverseData size mismatch");
static_assert(offsetof(UniverseData, m_SubTabDatas) == 0x10, "UniverseData.m_SubTabDatas offset mismatch");
static_assert(offsetof(UniverseData, m_FloorJudgeStrategy) == 0x18, "UniverseData.m_FloorJudgeStrategy offset mismatch");
static_assert(offsetof(UniverseData, m_MainTabDatas) == 0x20, "UniverseData.m_MainTabDatas offset mismatch");
static_assert(offsetof(UniverseData, m_SubNavMapDatas) == 0x28, "UniverseData.m_SubNavMapDatas offset mismatch");
static_assert(offsetof(UniverseData, m_FloorID2SubNavMapDatas) == 0x30, "UniverseData.m_FloorID2SubNavMapDatas offset mismatch");
static_assert(offsetof(UniverseData, Worlds) == 0x38, "UniverseData.Worlds offset mismatch");
static_assert(offsetof(UniverseData, m_VerseParam) == 0x40, "UniverseData.m_VerseParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
