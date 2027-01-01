#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MazeAreaCartographerIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ve/VerseParam.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MinimapAreaType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEDBB8A0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEDBB470)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETMAPDATA_OFFSET UNITYSDK_OFFSET(0xEDBB8B0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_CLEARCARTOGRAPHYDATA_OFFSET UNITYSDK_OFFSET(0xEDBB980)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_ONMAPDATADIRTY_OFFSET UNITYSDK_OFFSET(0xEDBB9D0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0xEDBBB00)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_MAPDATAKEY_OFFSET UNITYSDK_OFFSET(0xEDBBC30)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_MAPDATAKEY_OFFSET UNITYSDK_OFFSET(0xEDBBC40)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETCARTOGRAPHYDATA_OFFSET UNITYSDK_OFFSET(0xEDBBC50)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_ISHIDEONMAINMAP_OFFSET UNITYSDK_OFFSET(0xEDBBEE0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETSYNCEDCARTOGRAPHYDATA_OFFSET UNITYSDK_OFFSET(0xEDBBFE0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_PREPAREMAPDATA_OFFSET UNITYSDK_OFFSET(0xEDBBD80)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETCHESTANDRAIDINFOCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xEDBC1F0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISPLAYERHERE_OFFSET UNITYSDK_OFFSET(0xEDBC280)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_ISHERE_OFFSET UNITYSDK_OFFSET(0xEDAFC70)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_ISHERE_OFFSET_2 UNITYSDK_OFFSET(0xEDBC4E0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_HAVEMAP_OFFSET UNITYSDK_OFFSET(0xEDBC590)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_IS3DMAP_OFFSET UNITYSDK_OFFSET(0xEDBC7F0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_AREATYPE_OFFSET UNITYSDK_OFFSET(0xEDBC840)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_AREATYPE_OFFSET UNITYSDK_OFFSET(0xEDBC850)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xEDBC860)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_UNLOCK_OFFSET UNITYSDK_OFFSET(0xEDBCB90)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_PARENT_OFFSET UNITYSDK_OFFSET(0xEDBCC90)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_PARENT_OFFSET UNITYSDK_OFFSET(0xEDBCCA0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ROOTSUBTAB_OFFSET UNITYSDK_OFFSET(0xEDBCA00)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_DEPTH_OFFSET UNITYSDK_OFFSET(0xEDAFE10)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEDBCCB0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xEDBCCC0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xEDBC490)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEDBCCD0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0xEDBCE10)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xEDBCFD0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xEDBCFE0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xEDBCFF0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_ENTRYID_OFFSET UNITYSDK_OFFSET(0xEDBD000)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xEDBC3F0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xEDBC440)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_WORLD_OFFSET UNITYSDK_OFFSET(0xEDBD160)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_VERSEPARAM_OFFSET UNITYSDK_OFFSET(0xEDBD010)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISEARLYACCESS_OFFSET UNITYSDK_OFFSET(0xEDBD290)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_SUBTABFLOORID_OFFSET UNITYSDK_OFFSET(0xEDBD320)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_OVERRIDEDEFAULTLAYER_OFFSET UNITYSDK_OFFSET(0xEDBD3A0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_OVERRIDEDEFAULTLAYER_OFFSET UNITYSDK_OFFSET(0xEDBD3B0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_NEARBYTELEPORTMAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xEDBD3C0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_NEARBYTELEPORTMAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xEDBD3D0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISOTHERFLOOR_OFFSET UNITYSDK_OFFSET(0xED7CBE0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISSUBNAVMAP_OFFSET UNITYSDK_OFFSET(0xEDBD3E0)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEDBD420)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xEDBD440)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_SUBNAVMAPS_OFFSET UNITYSDK_OFFSET(0xEDBD450)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_SUBNAVMAPS_OFFSET UNITYSDK_OFFSET(0xEDBD460)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETSUBNAVMAPDATA_OFFSET UNITYSDK_OFFSET(0xEDBD470)
#define RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETSYNCEDCARTOGRAPHYDATA_B_11_0_OFFSET UNITYSDK_OFFSET(0xEDBD4C0)

namespace RPG::Client::NavMap {
namespace offsets {
struct SubNavMapData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78024u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MapDataKey_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Cartography = 0x18u;
    static constexpr ::std::size_t kField_m_Parent_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SubNavMaps_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OverrideNameRow = 0x30u;
    static constexpr ::std::size_t kField_m_OverrideDefaultLayer_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AreaType_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_NearbyTeleportMappingInfoID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Identifier_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_EntryID_k_u_BackingField = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDBB8A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEDBB470u;
    static constexpr ::std::uintptr_t kRva_GetMapData = 0xEDBB8B0u;
    static constexpr int kSlot_GetMapData = 21;
    static constexpr ::std::uintptr_t kRva_ClearCartographyData = 0xEDBB980u;
    static constexpr int kSlot_ClearCartographyData = 22;
    static constexpr ::std::uintptr_t kRva_OnMapDataDirty = 0xEDBB9D0u;
    static constexpr int kSlot_OnMapDataDirty = 12;
    static constexpr ::std::uintptr_t kRva_UpdateData = 0xEDBBB00u;
    static constexpr int kSlot_UpdateData = 13;
    static constexpr ::std::uintptr_t kRva_get_MapDataKey = 0xEDBBC30u;
    static constexpr int kSlot_get_MapDataKey = 19;
    static constexpr ::std::uintptr_t kRva_set_MapDataKey = 0xEDBBC40u;
    static constexpr ::std::uintptr_t kRva_GetCartographyData = 0xEDBBC50u;
    static constexpr int kSlot_GetCartographyData = 20;
    static constexpr ::std::uintptr_t kRva_IsHideOnMainMap = 0xEDBBEE0u;
    static constexpr ::std::uintptr_t kRva_GetSyncedCartographyData = 0xEDBBFE0u;
    static constexpr int kSlot_GetSyncedCartographyData = 23;
    static constexpr ::std::uintptr_t kRva_m_PrepareMapData = 0xEDBBD80u;
    static constexpr ::std::uintptr_t kRva_GetChestAndRaidInfoCollector = 0xEDBC1F0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerHere = 0xEDBC280u;
    static constexpr int kSlot_get_IsPlayerHere = 10;
    static constexpr ::std::uintptr_t kRva_IsHere = 0xEDAFC70u;
    static constexpr ::std::uintptr_t kRva_IsHere_2 = 0xEDBC4E0u;
    static constexpr int kSlot_IsHere_2 = 25;
    static constexpr ::std::uintptr_t kRva_HaveMap = 0xEDBC590u;
    static constexpr int kSlot_HaveMap = 9;
    static constexpr ::std::uintptr_t kRva_get_Is3DMap = 0xEDBC7F0u;
    static constexpr ::std::uintptr_t kRva_get_AreaType = 0xEDBC840u;
    static constexpr int kSlot_get_AreaType = 8;
    static constexpr ::std::uintptr_t kRva_set_AreaType = 0xEDBC850u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xEDBC860u;
    static constexpr int kSlot_get_IsShow = 11;
    static constexpr ::std::uintptr_t kRva_get_Unlock = 0xEDBCB90u;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0xEDBCC90u;
    static constexpr int kSlot_get_Parent = 5;
    static constexpr ::std::uintptr_t kRva_set_Parent = 0xEDBCCA0u;
    static constexpr ::std::uintptr_t kRva_get_RootSubTab = 0xEDBCA00u;
    static constexpr int kSlot_get_RootSubTab = 6;
    static constexpr ::std::uintptr_t kRva_get_Depth = 0xEDAFE10u;
    static constexpr int kSlot_get_Depth = 7;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEDBCCB0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xEDBCCC0u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xEDBC490u;
    static constexpr int kSlot_get_FloorID = 16;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEDBCCD0u;
    static constexpr ::std::uintptr_t kRva_get_PlaneID = 0xEDBCE10u;
    static constexpr int kSlot_get_PlaneID = 15;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xEDBCFD0u;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xEDBCFE0u;
    static constexpr ::std::uintptr_t kRva_get_EntryID = 0xEDBCFF0u;
    static constexpr int kSlot_get_EntryID = 17;
    static constexpr ::std::uintptr_t kRva_set_EntryID = 0xEDBD000u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xEDBC3F0u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xEDBC440u;
    static constexpr ::std::uintptr_t kRva_get_World = 0xEDBD160u;
    static constexpr int kSlot_get_World = 14;
    static constexpr ::std::uintptr_t kRva_get_VerseParam = 0xEDBD010u;
    static constexpr int kSlot_get_VerseParam = 18;
    static constexpr ::std::uintptr_t kRva_get_IsEarlyAccess = 0xEDBD290u;
    static constexpr ::std::uintptr_t kRva_get_SubTabFloorID = 0xEDBD320u;
    static constexpr ::std::uintptr_t kRva_get_OverrideDefaultLayer = 0xEDBD3A0u;
    static constexpr ::std::uintptr_t kRva_set_OverrideDefaultLayer = 0xEDBD3B0u;
    static constexpr ::std::uintptr_t kRva_get_NearbyTeleportMappingInfoID = 0xEDBD3C0u;
    static constexpr ::std::uintptr_t kRva_set_NearbyTeleportMappingInfoID = 0xEDBD3D0u;
    static constexpr ::std::uintptr_t kRva_get_IsOtherFloor = 0xED7CBE0u;
    static constexpr ::std::uintptr_t kRva_get_IsSubNavMap = 0xEDBD3E0u;
    static constexpr int kSlot_get_IsSubNavMap = 24;
    static constexpr ::std::uintptr_t kRva_get_Identifier = 0xEDBD420u;
    static constexpr ::std::uintptr_t kRva_set_Identifier = 0xEDBD440u;
    static constexpr ::std::uintptr_t kRva_get_SubNavMaps = 0xEDBD450u;
    static constexpr int kSlot_get_SubNavMaps = 26;
    static constexpr ::std::uintptr_t kRva_set_SubNavMaps = 0xEDBD460u;
    static constexpr int kSlot_set_SubNavMaps = 27;
    static constexpr ::std::uintptr_t kRva_GetSubNavMapData = 0xEDBD470u;
    static constexpr int kSlot_GetSubNavMapData = 28;
    static constexpr ::std::uintptr_t kRva_m_GetSyncedCartographyData_b_u_11_0 = 0xEDBD4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubNavMapData_TypeDefinitionIndex = 78024u;
#pragma pack(push, 1)
class SubNavMapData : public ::Il2CppObject {
public:
    ::RPG::Client::MapDataKey* m_MapDataKey_k_u_BackingField; // 0x10
    ::RPG::Client::NavMap::ICartography* m_Cartography; // 0x18
    ::OIABGIPMEIB* m_Parent_k_u_BackingField; // 0x20
    ::Il2CppObject* m_SubNavMaps_k_u_BackingField; // 0x28
    ::RPG::GameCore::SubNavMapNameRow* m_OverrideNameRow; // 0x30
    ::System::UInt32 m_OverrideDefaultLayer_k_u_BackingField; // 0x38
    ::RPG::GameCore::MinimapAreaType m_AreaType_k_u_BackingField; // 0x3C
    ::System::UInt32 m_ID_k_u_BackingField; // 0x40
    ::System::UInt32 m_NearbyTeleportMappingInfoID_k_u_BackingField; // 0x44
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x48
    ::RPG::Client::NavMap::MazeAreaCartographerIdentifier m_Identifier_k_u_BackingField; // 0x4C
    ::System::UInt32 m_EntryID_k_u_BackingField; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDBB8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::NavMap::SubNavMapData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::MinimapAreaType, ::System::UInt32, ::System::UInt32, ::OIABGIPMEIB*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEDBB470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::NavMap::SubNavMapData* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::RPG::GameCore::MinimapAreaType a5, ::System::UInt32 a6, ::System::UInt32 a7, ::OIABGIPMEIB* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubNavMapData* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::MinimapAreaType, ::System::UInt32, ::System::UInt32, ::OIABGIPMEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetMapData = ::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMapData { static constexpr ::std::uintptr_t rva = 0xEDBB8B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetMapData"; using Fn = Fn_GetMapData; };
    ::RPG::Client::NavMap::IMapDataSource* GetMapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETMAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETMAPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::IMapDataSource* CallVirtual_GetMapData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::IMapDataSource*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_ClearCartographyData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCartographyData { static constexpr ::std::uintptr_t rva = 0xEDBB980u; static constexpr int slot = 22; static constexpr ::std::string_view name = "ClearCartographyData"; using Fn = Fn_ClearCartographyData; };
    ::System::Void ClearCartographyData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_CLEARCARTOGRAPHYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_CLEARCARTOGRAPHYDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearCartographyData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_OnMapDataDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnMapDataDirty { static constexpr ::std::uintptr_t rva = 0xEDBB9D0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnMapDataDirty"; using Fn = Fn_OnMapDataDirty; };
    ::System::Void OnMapDataDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_ONMAPDATADIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_ONMAPDATADIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnMapDataDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_UpdateData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateData { static constexpr ::std::uintptr_t rva = 0xEDBBB00u; static constexpr int slot = 13; static constexpr ::std::string_view name = "UpdateData"; using Fn = Fn_UpdateData; };
    ::System::Void UpdateData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_UPDATEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_UPDATEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateData() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_MapDataKey = ::RPG::Client::MapDataKey* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapDataKey { static constexpr ::std::uintptr_t rva = 0xEDBBC30u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_MapDataKey"; using Fn = Fn_get_MapDataKey; };
    ::RPG::Client::MapDataKey* get_MapDataKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_MAPDATAKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDataKey* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_MAPDATAKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MapDataKey* CallVirtual_get_MapDataKey() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MapDataKey*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_MapDataKey = ::System::Void (*)(void*, ::RPG::Client::MapDataKey*, const ::MethodInfo*);
    struct Hook_set_MapDataKey { static constexpr ::std::uintptr_t rva = 0xEDBBC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapDataKey"; using Fn = Fn_set_MapDataKey; };
    ::System::Void set_MapDataKey(::RPG::Client::MapDataKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_MAPDATAKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_MAPDATAKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCartographyData = ::RPG::Client::NavMap::ICartography* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCartographyData { static constexpr ::std::uintptr_t rva = 0xEDBBC50u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetCartographyData"; using Fn = Fn_GetCartographyData; };
    ::RPG::Client::NavMap::ICartography* GetCartographyData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETCARTOGRAPHYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ICartography* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETCARTOGRAPHYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::ICartography* CallVirtual_GetCartographyData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::ICartography*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_IsHideOnMainMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHideOnMainMap { static constexpr ::std::uintptr_t rva = 0xEDBBEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHideOnMainMap"; using Fn = Fn_IsHideOnMainMap; };
    ::System::Boolean IsHideOnMainMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_ISHIDEONMAINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_ISHIDEONMAINMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSyncedCartographyData = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSyncedCartographyData { static constexpr ::std::uintptr_t rva = 0xEDBBFE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetSyncedCartographyData"; using Fn = Fn_GetSyncedCartographyData; };
    ::Il2CppObject* GetSyncedCartographyData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETSYNCEDCARTOGRAPHYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETSYNCEDCARTOGRAPHYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetSyncedCartographyData(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_m_PrepareMapData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareMapData { static constexpr ::std::uintptr_t rva = 0xEDBBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareMapData"; using Fn = Fn_m_PrepareMapData; };
    ::System::Void m_PrepareMapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_PREPAREMAPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_PREPAREMAPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChestAndRaidInfoCollector = ::RPG::Client::ChestAndRaidInfoCollector* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChestAndRaidInfoCollector { static constexpr ::std::uintptr_t rva = 0xEDBC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChestAndRaidInfoCollector"; using Fn = Fn_GetChestAndRaidInfoCollector; };
    ::RPG::Client::ChestAndRaidInfoCollector* GetChestAndRaidInfoCollector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETCHESTANDRAIDINFOCOLLECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChestAndRaidInfoCollector* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETCHESTANDRAIDINFOCOLLECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayerHere = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerHere { static constexpr ::std::uintptr_t rva = 0xEDBC280u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsPlayerHere"; using Fn = Fn_get_IsPlayerHere; };
    ::System::Boolean get_IsPlayerHere(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISPLAYERHERE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISPLAYERHERE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPlayerHere() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsHere = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsHere { static constexpr ::std::uintptr_t rva = 0xEDAFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHere"; using Fn = Fn_IsHere; };
    ::System::Boolean IsHere(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_ISHERE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_ISHERE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsHere_2 = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::ICartographerIdentifier*, const ::MethodInfo*);
    struct Hook_IsHere_2 { static constexpr ::std::uintptr_t rva = 0xEDBC4E0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "IsHere"; using Fn = Fn_IsHere_2; };
    ::System::Boolean IsHere_2(::RPG::Client::NavMap::ICartographerIdentifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_ISHERE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::ICartographerIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_ISHERE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsHere_2(::RPG::Client::NavMap::ICartographerIdentifier* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_HaveMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveMap { static constexpr ::std::uintptr_t rva = 0xEDBC590u; static constexpr int slot = 9; static constexpr ::std::string_view name = "HaveMap"; using Fn = Fn_HaveMap; };
    ::System::Boolean HaveMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_HAVEMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_HAVEMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HaveMap() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Is3DMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Is3DMap { static constexpr ::std::uintptr_t rva = 0xEDBC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Is3DMap"; using Fn = Fn_get_Is3DMap; };
    ::System::Boolean get_Is3DMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_IS3DMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_IS3DMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaType = ::RPG::GameCore::MinimapAreaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaType { static constexpr ::std::uintptr_t rva = 0xEDBC840u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_AreaType"; using Fn = Fn_get_AreaType; };
    ::RPG::GameCore::MinimapAreaType get_AreaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_AREATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MinimapAreaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_AREATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MinimapAreaType CallVirtual_get_AreaType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MinimapAreaType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_AreaType = ::System::Void (*)(void*, ::RPG::GameCore::MinimapAreaType, const ::MethodInfo*);
    struct Hook_set_AreaType { static constexpr ::std::uintptr_t rva = 0xEDBC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaType"; using Fn = Fn_set_AreaType; };
    ::System::Void set_AreaType(::RPG::GameCore::MinimapAreaType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_AREATYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MinimapAreaType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_AREATYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xEDBC860u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Unlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Unlock { static constexpr ::std::uintptr_t rva = 0xEDBCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Unlock"; using Fn = Fn_get_Unlock; };
    ::System::Boolean get_Unlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_UNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_UNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parent = ::OIABGIPMEIB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0xEDBCC90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::OIABGIPMEIB* get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OIABGIPMEIB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::OIABGIPMEIB* CallVirtual_get_Parent() {
        return ::unitysdk::invoke_virtual<::OIABGIPMEIB*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Parent = ::System::Void (*)(void*, ::OIABGIPMEIB*, const ::MethodInfo*);
    struct Hook_set_Parent { static constexpr ::std::uintptr_t rva = 0xEDBCCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Parent"; using Fn = Fn_set_Parent; };
    ::System::Void set_Parent(::OIABGIPMEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_PARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OIABGIPMEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_PARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RootSubTab = ::RPG::Client::NavMap::SubTabData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootSubTab { static constexpr ::std::uintptr_t rva = 0xEDBCA00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_RootSubTab"; using Fn = Fn_get_RootSubTab; };
    ::RPG::Client::NavMap::SubTabData* get_RootSubTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ROOTSUBTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubTabData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ROOTSUBTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::SubTabData* CallVirtual_get_RootSubTab() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::SubTabData*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Depth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Depth { static constexpr ::std::uintptr_t rva = 0xEDAFE10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Depth"; using Fn = Fn_get_Depth; };
    ::System::Int32 get_Depth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_DEPTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_DEPTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Depth() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEDBCCB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xEDBCCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xEDBC490u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FloorID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEDBCCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlaneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneID { static constexpr ::std::uintptr_t rva = 0xEDBCE10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_PlaneID"; using Fn = Fn_get_PlaneID; };
    ::System::UInt32 get_PlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_PLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_PLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PlaneID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xEDBCFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xEDBCFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntryID { static constexpr ::std::uintptr_t rva = 0xEDBCFF0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_EntryID"; using Fn = Fn_get_EntryID; };
    ::System::UInt32 get_EntryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ENTRYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ENTRYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntryID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_EntryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntryID { static constexpr ::std::uintptr_t rva = 0xEDBD000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntryID"; using Fn = Fn_set_EntryID; };
    ::System::Void set_EntryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_ENTRYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_ENTRYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xEDBC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xEDBC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_World = ::RPG::Client::NavMap::WorldData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_World { static constexpr ::std::uintptr_t rva = 0xEDBD160u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_World"; using Fn = Fn_get_World; };
    ::RPG::Client::NavMap::WorldData* get_World(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_WORLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::WorldData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_WORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::WorldData* CallVirtual_get_World() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::WorldData*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_VerseParam = ::RPG::Client::VerseParam (*)(void*, const ::MethodInfo*);
    struct Hook_get_VerseParam { static constexpr ::std::uintptr_t rva = 0xEDBD010u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_VerseParam"; using Fn = Fn_get_VerseParam; };
    ::RPG::Client::VerseParam get_VerseParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_VERSEPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::VerseParam (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_VERSEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::VerseParam CallVirtual_get_VerseParam() {
        return ::unitysdk::invoke_virtual<::RPG::Client::VerseParam>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_IsEarlyAccess = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEarlyAccess { static constexpr ::std::uintptr_t rva = 0xEDBD290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEarlyAccess"; using Fn = Fn_get_IsEarlyAccess; };
    ::System::Boolean get_IsEarlyAccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISEARLYACCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISEARLYACCESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubTabFloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTabFloorID { static constexpr ::std::uintptr_t rva = 0xEDBD320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubTabFloorID"; using Fn = Fn_get_SubTabFloorID; };
    ::System::UInt32 get_SubTabFloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_SUBTABFLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_SUBTABFLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideDefaultLayer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideDefaultLayer { static constexpr ::std::uintptr_t rva = 0xEDBD3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideDefaultLayer"; using Fn = Fn_get_OverrideDefaultLayer; };
    ::System::UInt32 get_OverrideDefaultLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_OVERRIDEDEFAULTLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_OVERRIDEDEFAULTLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideDefaultLayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OverrideDefaultLayer { static constexpr ::std::uintptr_t rva = 0xEDBD3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideDefaultLayer"; using Fn = Fn_set_OverrideDefaultLayer; };
    ::System::Void set_OverrideDefaultLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_OVERRIDEDEFAULTLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_OVERRIDEDEFAULTLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NearbyTeleportMappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NearbyTeleportMappingInfoID { static constexpr ::std::uintptr_t rva = 0xEDBD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NearbyTeleportMappingInfoID"; using Fn = Fn_get_NearbyTeleportMappingInfoID; };
    ::System::UInt32 get_NearbyTeleportMappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_NEARBYTELEPORTMAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_NEARBYTELEPORTMAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NearbyTeleportMappingInfoID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NearbyTeleportMappingInfoID { static constexpr ::std::uintptr_t rva = 0xEDBD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NearbyTeleportMappingInfoID"; using Fn = Fn_set_NearbyTeleportMappingInfoID; };
    ::System::Void set_NearbyTeleportMappingInfoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_NEARBYTELEPORTMAPPINGINFOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_NEARBYTELEPORTMAPPINGINFOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOtherFloor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOtherFloor { static constexpr ::std::uintptr_t rva = 0xED7CBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOtherFloor"; using Fn = Fn_get_IsOtherFloor; };
    ::System::Boolean get_IsOtherFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISOTHERFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISOTHERFLOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSubNavMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubNavMap { static constexpr ::std::uintptr_t rva = 0xEDBD3E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_IsSubNavMap"; using Fn = Fn_get_IsSubNavMap; };
    ::System::Boolean get_IsSubNavMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISSUBNAVMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_ISSUBNAVMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSubNavMap() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_Identifier = ::RPG::Client::NavMap::MazeAreaCartographerIdentifier (*)(void*, const ::MethodInfo*);
    struct Hook_get_Identifier { static constexpr ::std::uintptr_t rva = 0xEDBD420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Identifier"; using Fn = Fn_get_Identifier; };
    ::RPG::Client::NavMap::MazeAreaCartographerIdentifier get_Identifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_IDENTIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::MazeAreaCartographerIdentifier (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_IDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Identifier = ::System::Void (*)(void*, ::RPG::Client::NavMap::MazeAreaCartographerIdentifier, const ::MethodInfo*);
    struct Hook_set_Identifier { static constexpr ::std::uintptr_t rva = 0xEDBD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Identifier"; using Fn = Fn_set_Identifier; };
    ::System::Void set_Identifier(::RPG::Client::NavMap::MazeAreaCartographerIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_IDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::MazeAreaCartographerIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_IDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubNavMaps = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubNavMaps { static constexpr ::std::uintptr_t rva = 0xEDBD450u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_SubNavMaps"; using Fn = Fn_get_SubNavMaps; };
    ::Il2CppObject* get_SubNavMaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_SUBNAVMAPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GET_SUBNAVMAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SubNavMaps() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_set_SubNavMaps = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_SubNavMaps { static constexpr ::std::uintptr_t rva = 0xEDBD460u; static constexpr int slot = 27; static constexpr ::std::string_view name = "set_SubNavMaps"; using Fn = Fn_set_SubNavMaps; };
    ::System::Void set_SubNavMaps(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_SUBNAVMAPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_SET_SUBNAVMAPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_SubNavMaps(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27, a1);
    }
    using Fn_GetSubNavMapData = ::RPG::Client::NavMap::ISubNavMap* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubNavMapData { static constexpr ::std::uintptr_t rva = 0xEDBD470u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetSubNavMapData"; using Fn = Fn_GetSubNavMapData; };
    ::RPG::Client::NavMap::ISubNavMap* GetSubNavMapData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETSUBNAVMAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ISubNavMap* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETSUBNAVMAPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::NavMap::ISubNavMap* CallVirtual_GetSubNavMapData(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::ISubNavMap*>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_m_GetSyncedCartographyData_b_u_11_0 = ::RPG::Client::NavMap::ICartography* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetSyncedCartographyData_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xEDBD4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetSyncedCartographyData>b__11_0"; using Fn = Fn_m_GetSyncedCartographyData_b_u_11_0; };
    ::RPG::Client::NavMap::ICartography* m_GetSyncedCartographyData_b_u_11_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETSYNCEDCARTOGRAPHYDATA_B_11_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ICartography* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_SUBNAVMAPDATA_GETSYNCEDCARTOGRAPHYDATA_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubNavMapData) == 0x68, "SubNavMapData size mismatch");
static_assert(offsetof(SubNavMapData, m_MapDataKey_k_u_BackingField) == 0x10, "SubNavMapData.m_MapDataKey_k_u_BackingField offset mismatch");
static_assert(offsetof(SubNavMapData, m_Cartography) == 0x18, "SubNavMapData.m_Cartography offset mismatch");
static_assert(offsetof(SubNavMapData, m_Parent_k_u_BackingField) == 0x20, "SubNavMapData.m_Parent_k_u_BackingField offset mismatch");
static_assert(offsetof(SubNavMapData, m_SubNavMaps_k_u_BackingField) == 0x28, "SubNavMapData.m_SubNavMaps_k_u_BackingField offset mismatch");
static_assert(offsetof(SubNavMapData, m_OverrideNameRow) == 0x30, "SubNavMapData.m_OverrideNameRow offset mismatch");
static_assert(offsetof(SubNavMapData, m_OverrideDefaultLayer_k_u_BackingField) == 0x38, "SubNavMapData.m_OverrideDefaultLayer_k_u_BackingField offset mismatch");
static_assert(offsetof(SubNavMapData, m_AreaType_k_u_BackingField) == 0x3C, "SubNavMapData.m_AreaType_k_u_BackingField offset mismatch");
static_assert(offsetof(SubNavMapData, m_ID_k_u_BackingField) == 0x40, "SubNavMapData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(SubNavMapData, m_NearbyTeleportMappingInfoID_k_u_BackingField) == 0x44, "SubNavMapData.m_NearbyTeleportMappingInfoID_k_u_BackingField offset mismatch");
static_assert(offsetof(SubNavMapData, m_AreaID_k_u_BackingField) == 0x48, "SubNavMapData.m_AreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(SubNavMapData, m_Identifier_k_u_BackingField) == 0x4C, "SubNavMapData.m_Identifier_k_u_BackingField offset mismatch");
static_assert(offsetof(SubNavMapData, m_EntryID_k_u_BackingField) == 0x64, "SubNavMapData.m_EntryID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
