#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NAVMAP_MAPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEDA8130)
#define RPG_CLIENT_NAVMAP_MAPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEDA7F40)
#define RPG_CLIENT_NAVMAP_MAPDATA_GETCHESTANDRAIDINFOCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xED94F50)
#define RPG_CLIENT_NAVMAP_MAPDATA_TRYGETGROUPPROPERTY_OFFSET UNITYSDK_OFFSET(0xEDA8160)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_CURRENTSTRATEGY_OFFSET UNITYSDK_OFFSET(0xEDA82D0)
#define RPG_CLIENT_NAVMAP_MAPDATA_GETSUBNAVMAPLINKENTITY_OFFSET UNITYSDK_OFFSET(0xEDA3D90)
#define RPG_CLIENT_NAVMAP_MAPDATA_SYNCSERVERDATA_OFFSET UNITYSDK_OFFSET(0xEDA8610)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_KEY_OFFSET UNITYSDK_OFFSET(0xED98320)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_ISCURRENTMAP_OFFSET UNITYSDK_OFFSET(0xEDA8BE0)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0xEDA8DA0)
#define RPG_CLIENT_NAVMAP_MAPDATA_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0xEDA8DB0)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xEDA7E20)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xEDA7D80)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xEDA7DD0)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_ISINONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xEDA8DC0)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_SYNCEDWITHSERVER_OFFSET UNITYSDK_OFFSET(0xEDA8E10)
#define RPG_CLIENT_NAVMAP_MAPDATA_SET_SYNCEDWITHSERVER_OFFSET UNITYSDK_OFFSET(0xEDA8E20)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_DIMENSIONID_OFFSET UNITYSDK_OFFSET(0xEDA42C0)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_ENVIRONMENTPROFILEPATH_OFFSET UNITYSDK_OFFSET(0xEDA8E30)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_NAVMAPCONFIG_OFFSET UNITYSDK_OFFSET(0xED82E30)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_FIVEDIMNAVGRAPHCONFIG_OFFSET UNITYSDK_OFFSET(0xEDA8F60)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_FIVEDIMREQUIRESUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xEDA9090)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_FLOORBAKEDINFOCONFIG_OFFSET UNITYSDK_OFFSET(0xEDA84E0)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_LAYERNUMBER_OFFSET UNITYSDK_OFFSET(0xEDA91C0)
#define RPG_CLIENT_NAVMAP_MAPDATA_GETFLOORSTARTANCHORLAYER_OFFSET UNITYSDK_OFFSET(0xED7D860)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_TAGCONTAINER_OFFSET UNITYSDK_OFFSET(0xEDA92F0)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_LIGHTENSECTIONIDLIST_OFFSET UNITYSDK_OFFSET(0xED82CB0)
#define RPG_CLIENT_NAVMAP_MAPDATA_GETALLENTITYENUMERATOR_OFFSET UNITYSDK_OFFSET(0xED9CD30)
#define RPG_CLIENT_NAVMAP_MAPDATA_TRYGETENTITY_OFFSET UNITYSDK_OFFSET(0xED9A620)
#define RPG_CLIENT_NAVMAP_MAPDATA_TRYGETALLENTITYINGROUP_OFFSET UNITYSDK_OFFSET(0xEDA9420)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_ANCHORDEFS_OFFSET UNITYSDK_OFFSET(0xEDA3AE0)
#define RPG_CLIENT_NAVMAP_MAPDATA_TRYGETRUNTIMEGROUPINFO_OFFSET UNITYSDK_OFFSET(0xED80750)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_FLOORSAVEDVALUES_OFFSET UNITYSDK_OFFSET(0xEDA9560)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_FLOORCONSTVALUES_OFFSET UNITYSDK_OFFSET(0xEDA9690)
#define RPG_CLIENT_NAVMAP_MAPDATA_ISCHESTMONSTERFINISHED_OFFSET UNITYSDK_OFFSET(0xEDA97C0)
#define RPG_CLIENT_NAVMAP_MAPDATA_ISCANLOAD_OFFSET UNITYSDK_OFFSET(0xED9F080)
#define RPG_CLIENT_NAVMAP_MAPDATA_ISCANLOAD_OFFSET_2 UNITYSDK_OFFSET(0xED9F820)
#define RPG_CLIENT_NAVMAP_MAPDATA_CHECKMONSTERAVAILABLE_OFFSET UNITYSDK_OFFSET(0xEDA9820)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_VALIDSUBMAPLIST_OFFSET UNITYSDK_OFFSET(0xEDA9970)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_ERAFLIPCONFIG_OFFSET UNITYSDK_OFFSET(0xED80040)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_MAPROTATIONINFO_OFFSET UNITYSDK_OFFSET(0xED81D00)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_CHESTMONSTERSTATLIST_OFFSET UNITYSDK_OFFSET(0xEDA9AA0)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_CHESTINFOLIST_OFFSET UNITYSDK_OFFSET(0xEDA9B00)
#define RPG_CLIENT_NAVMAP_MAPDATA_UPDATEFINISHEDCHESTMONSTER_OFFSET UNITYSDK_OFFSET(0xEDA8770)
#define RPG_CLIENT_NAVMAP_MAPDATA_GET_CURRENTMAPDATASTRATEGY_OFFSET UNITYSDK_OFFSET(0xEDA83D0)

namespace RPG::Client::NavMap {
namespace offsets {
struct MapData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78012u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishedChestMonsterHashSet = 0x10u;
    static constexpr ::std::size_t kField_m_SceneMapInfo = 0x18u;
    static constexpr ::std::size_t kField_m_ChestAndRaidInfoCollector = 0x20u;
    static constexpr ::std::size_t kField_m_CrossMapDataStrategy = 0x28u;
    static constexpr ::std::size_t kField_m_MapDataKey = 0x30u;
    static constexpr ::std::size_t kField_m_SyncedWithServer_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PlaneID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEDA8130u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEDA7F40u;
    static constexpr ::std::uintptr_t kRva_GetChestAndRaidInfoCollector = 0xED94F50u;
    static constexpr int kSlot_GetChestAndRaidInfoCollector = 38;
    static constexpr ::std::uintptr_t kRva_TryGetGroupProperty = 0xEDA8160u;
    static constexpr int kSlot_TryGetGroupProperty = 37;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentStrategy = 0xEDA82D0u;
    static constexpr ::std::uintptr_t kRva_GetSubNavMapLinkEntity = 0xEDA3D90u;
    static constexpr int kSlot_GetSubNavMapLinkEntity = 26;
    static constexpr ::std::uintptr_t kRva_SyncServerData = 0xEDA8610u;
    static constexpr int kSlot_SyncServerData = 4;
    static constexpr ::std::uintptr_t kRva_get_Key = 0xED98320u;
    static constexpr int kSlot_get_Key = 5;
    static constexpr ::std::uintptr_t kRva_get_IsCurrentMap = 0xEDA8BE0u;
    static constexpr int kSlot_get_IsCurrentMap = 29;
    static constexpr ::std::uintptr_t kRva_get_PlaneID = 0xEDA8DA0u;
    static constexpr int kSlot_get_PlaneID = 6;
    static constexpr ::std::uintptr_t kRva_set_PlaneID = 0xEDA8DB0u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xEDA7E20u;
    static constexpr int kSlot_get_FloorID = 7;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xEDA7D80u;
    static constexpr int kSlot_get_StoryLineID = 8;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xEDA7DD0u;
    static constexpr int kSlot_get_ContentID = 9;
    static constexpr ::std::uintptr_t kRva_get_IsInOnlinePlayRoom = 0xEDA8DC0u;
    static constexpr ::std::uintptr_t kRva_get_SyncedWithServer = 0xEDA8E10u;
    static constexpr int kSlot_get_SyncedWithServer = 11;
    static constexpr ::std::uintptr_t kRva_set_SyncedWithServer = 0xEDA8E20u;
    static constexpr int kSlot_set_SyncedWithServer = 12;
    static constexpr ::std::uintptr_t kRva_get_DimensionID = 0xEDA42C0u;
    static constexpr int kSlot_get_DimensionID = 10;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentProfilePath = 0xEDA8E30u;
    static constexpr int kSlot_get_EnvironmentProfilePath = 13;
    static constexpr ::std::uintptr_t kRva_get_NavmapConfig = 0xED82E30u;
    static constexpr int kSlot_get_NavmapConfig = 14;
    static constexpr ::std::uintptr_t kRva_get_FiveDimNavGraphConfig = 0xEDA8F60u;
    static constexpr int kSlot_get_FiveDimNavGraphConfig = 15;
    static constexpr ::std::uintptr_t kRva_get_FiveDimRequireSubMissionIDs = 0xEDA9090u;
    static constexpr int kSlot_get_FiveDimRequireSubMissionIDs = 16;
    static constexpr ::std::uintptr_t kRva_get_FloorBakedInfoConfig = 0xEDA84E0u;
    static constexpr int kSlot_get_FloorBakedInfoConfig = 17;
    static constexpr ::std::uintptr_t kRva_get_LayerNumber = 0xEDA91C0u;
    static constexpr int kSlot_get_LayerNumber = 18;
    static constexpr ::std::uintptr_t kRva_GetFloorStartAnchorLayer = 0xED7D860u;
    static constexpr int kSlot_GetFloorStartAnchorLayer = 19;
    static constexpr ::std::uintptr_t kRva_get_TagContainer = 0xEDA92F0u;
    static constexpr int kSlot_get_TagContainer = 20;
    static constexpr ::std::uintptr_t kRva_get_LightenSectionIDList = 0xED82CB0u;
    static constexpr int kSlot_get_LightenSectionIDList = 28;
    static constexpr ::std::uintptr_t kRva_GetAllEntityEnumerator = 0xED9CD30u;
    static constexpr int kSlot_GetAllEntityEnumerator = 30;
    static constexpr ::std::uintptr_t kRva_TryGetEntity = 0xED9A620u;
    static constexpr int kSlot_TryGetEntity = 31;
    static constexpr ::std::uintptr_t kRva_TryGetAllEntityInGroup = 0xEDA9420u;
    static constexpr int kSlot_TryGetAllEntityInGroup = 32;
    static constexpr ::std::uintptr_t kRva_get_AnchorDefs = 0xEDA3AE0u;
    static constexpr int kSlot_get_AnchorDefs = 21;
    static constexpr ::std::uintptr_t kRva_TryGetRuntimeGroupInfo = 0xED80750u;
    static constexpr int kSlot_TryGetRuntimeGroupInfo = 22;
    static constexpr ::std::uintptr_t kRva_get_FloorSavedValues = 0xEDA9560u;
    static constexpr int kSlot_get_FloorSavedValues = 33;
    static constexpr ::std::uintptr_t kRva_get_FloorConstValues = 0xEDA9690u;
    static constexpr int kSlot_get_FloorConstValues = 23;
    static constexpr ::std::uintptr_t kRva_IsChestMonsterFinished = 0xEDA97C0u;
    static constexpr ::std::uintptr_t kRva_IsCanLoad = 0xED9F080u;
    static constexpr int kSlot_IsCanLoad = 34;
    static constexpr ::std::uintptr_t kRva_IsCanLoad_2 = 0xED9F820u;
    static constexpr int kSlot_IsCanLoad_2 = 35;
    static constexpr ::std::uintptr_t kRva_CheckMonsterAvailable = 0xEDA9820u;
    static constexpr int kSlot_CheckMonsterAvailable = 36;
    static constexpr ::std::uintptr_t kRva_get_ValidSubMapList = 0xEDA9970u;
    static constexpr int kSlot_get_ValidSubMapList = 27;
    static constexpr ::std::uintptr_t kRva_get_EraFlipConfig = 0xED80040u;
    static constexpr int kSlot_get_EraFlipConfig = 25;
    static constexpr ::std::uintptr_t kRva_get_MapRotationInfo = 0xED81D00u;
    static constexpr int kSlot_get_MapRotationInfo = 24;
    static constexpr ::std::uintptr_t kRva_get_ChestMonsterStatList = 0xEDA9AA0u;
    static constexpr int kSlot_get_ChestMonsterStatList = 39;
    static constexpr ::std::uintptr_t kRva_get_ChestInfoList = 0xEDA9B00u;
    static constexpr int kSlot_get_ChestInfoList = 40;
    static constexpr ::std::uintptr_t kRva_m_UpdateFinishedChestMonster = 0xEDA8770u;
    static constexpr ::std::uintptr_t kRva_get_u_CurrentMapDataStrategy = 0xEDA83D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapData_TypeDefinitionIndex = 78012u;
#pragma pack(push, 1)
class MapData : public ::Il2CppObject {
public:
    ::Il2CppObject* m_FinishedChestMonsterHashSet; // 0x10
    ::HEACNLOGGPH* m_SceneMapInfo; // 0x18
    ::RPG::Client::ChestAndRaidInfoCollector* m_ChestAndRaidInfoCollector; // 0x20
    ::CHKMFJDANOL* m_CrossMapDataStrategy; // 0x28
    ::RPG::Client::MapDataKey* m_MapDataKey; // 0x30
    ::System::Boolean m_SyncedWithServer_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 m_PlaneID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEDA8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::NavMap::MapData* (*)(::RPG::Client::MapDataKey*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEDA7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::NavMap::MapData* Create(::RPG::Client::MapDataKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::MapData* (*)(::RPG::Client::MapDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetChestAndRaidInfoCollector = ::RPG::Client::ChestAndRaidInfoCollector* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChestAndRaidInfoCollector { static constexpr ::std::uintptr_t rva = 0xED94F50u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetChestAndRaidInfoCollector"; using Fn = Fn_GetChestAndRaidInfoCollector; };
    ::RPG::Client::ChestAndRaidInfoCollector* GetChestAndRaidInfoCollector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GETCHESTANDRAIDINFOCOLLECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChestAndRaidInfoCollector* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GETCHESTANDRAIDINFOCOLLECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChestAndRaidInfoCollector* CallVirtual_GetChestAndRaidInfoCollector() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChestAndRaidInfoCollector*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_TryGetGroupProperty = ::System::Boolean (*)(void*, ::System::UInt32, ::System::String*, ::System::Int16*, const ::MethodInfo*);
    struct Hook_TryGetGroupProperty { static constexpr ::std::uintptr_t rva = 0xEDA8160u; static constexpr int slot = 37; static constexpr ::std::string_view name = "TryGetGroupProperty"; using Fn = Fn_TryGetGroupProperty; };
    ::System::Boolean TryGetGroupProperty(::System::UInt32 a1, ::System::String* a2, ::System::Int16* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_TRYGETGROUPPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::String*, ::System::Int16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_TRYGETGROUPPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGetGroupProperty(::System::UInt32 a1, ::System::String* a2, ::System::Int16* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 37, a1, a2, a3);
    }
    using Fn_get_u_CurrentStrategy = ::NAPKJBIKFNA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentStrategy { static constexpr ::std::uintptr_t rva = 0xEDA82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentStrategy"; using Fn = Fn_get_u_CurrentStrategy; };
    ::NAPKJBIKFNA* get_u_CurrentStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_CURRENTSTRATEGY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAPKJBIKFNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_CURRENTSTRATEGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSubNavMapLinkEntity = ::RPG::Client::MapEntityDef* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubNavMapLinkEntity { static constexpr ::std::uintptr_t rva = 0xEDA3D90u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetSubNavMapLinkEntity"; using Fn = Fn_GetSubNavMapLinkEntity; };
    ::RPG::Client::MapEntityDef* GetSubNavMapLinkEntity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GETSUBNAVMAPLINKENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapEntityDef* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GETSUBNAVMAPLINKENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::MapEntityDef* CallVirtual_GetSubNavMapLinkEntity(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::MapEntityDef*>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_SyncServerData = ::System::Void (*)(void*, ::HEACNLOGGPH*, const ::MethodInfo*);
    struct Hook_SyncServerData { static constexpr ::std::uintptr_t rva = 0xEDA8610u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SyncServerData"; using Fn = Fn_SyncServerData; };
    ::System::Void SyncServerData(::HEACNLOGGPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_SYNCSERVERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEACNLOGGPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_SYNCSERVERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SyncServerData(::HEACNLOGGPH* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_Key = ::RPG::Client::MapDataKey* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0xED98320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::RPG::Client::MapDataKey* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDataKey* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MapDataKey* CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MapDataKey*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsCurrentMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurrentMap { static constexpr ::std::uintptr_t rva = 0xEDA8BE0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_IsCurrentMap"; using Fn = Fn_get_IsCurrentMap; };
    ::System::Boolean get_IsCurrentMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_ISCURRENTMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_ISCURRENTMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCurrentMap() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_PlaneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneID { static constexpr ::std::uintptr_t rva = 0xEDA8DA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PlaneID"; using Fn = Fn_get_PlaneID; };
    ::System::UInt32 get_PlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_PLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_PLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PlaneID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_PlaneID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlaneID { static constexpr ::std::uintptr_t rva = 0xEDA8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlaneID"; using Fn = Fn_set_PlaneID; };
    ::System::Void set_PlaneID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_SET_PLANEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_SET_PLANEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xEDA7E20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FloorID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xEDA7D80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_StoryLineID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xEDA7DD0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ContentID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsInOnlinePlayRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xEDA8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInOnlinePlayRoom"; using Fn = Fn_get_IsInOnlinePlayRoom; };
    ::System::Boolean get_IsInOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_ISINONLINEPLAYROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_ISINONLINEPLAYROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SyncedWithServer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SyncedWithServer { static constexpr ::std::uintptr_t rva = 0xEDA8E10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_SyncedWithServer"; using Fn = Fn_get_SyncedWithServer; };
    ::System::Boolean get_SyncedWithServer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_SYNCEDWITHSERVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_SYNCEDWITHSERVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_SyncedWithServer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_SyncedWithServer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SyncedWithServer { static constexpr ::std::uintptr_t rva = 0xEDA8E20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_SyncedWithServer"; using Fn = Fn_set_SyncedWithServer; };
    ::System::Void set_SyncedWithServer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_SET_SYNCEDWITHSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_SET_SYNCEDWITHSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_SyncedWithServer(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_DimensionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DimensionID { static constexpr ::std::uintptr_t rva = 0xEDA42C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_DimensionID"; using Fn = Fn_get_DimensionID; };
    ::System::UInt32 get_DimensionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_DIMENSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_DIMENSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_DimensionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_EnvironmentProfilePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentProfilePath { static constexpr ::std::uintptr_t rva = 0xEDA8E30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_EnvironmentProfilePath"; using Fn = Fn_get_EnvironmentProfilePath; };
    ::System::String* get_EnvironmentProfilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_ENVIRONMENTPROFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_ENVIRONMENTPROFILEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_EnvironmentProfilePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_NavmapConfig = ::RPG::GameCore::LevelNavmapConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavmapConfig { static constexpr ::std::uintptr_t rva = 0xED82E30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_NavmapConfig"; using Fn = Fn_get_NavmapConfig; };
    ::RPG::GameCore::LevelNavmapConfig* get_NavmapConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_NAVMAPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelNavmapConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_NAVMAPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::LevelNavmapConfig* CallVirtual_get_NavmapConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::LevelNavmapConfig*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_FiveDimNavGraphConfig = ::HKENHAIMOCH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FiveDimNavGraphConfig { static constexpr ::std::uintptr_t rva = 0xEDA8F60u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_FiveDimNavGraphConfig"; using Fn = Fn_get_FiveDimNavGraphConfig; };
    ::HKENHAIMOCH* get_FiveDimNavGraphConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_FIVEDIMNAVGRAPHCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKENHAIMOCH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_FIVEDIMNAVGRAPHCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HKENHAIMOCH* CallVirtual_get_FiveDimNavGraphConfig() {
        return ::unitysdk::invoke_virtual<::HKENHAIMOCH*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_FiveDimRequireSubMissionIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FiveDimRequireSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xEDA9090u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_FiveDimRequireSubMissionIDs"; using Fn = Fn_get_FiveDimRequireSubMissionIDs; };
    ::Il2CppObject* get_FiveDimRequireSubMissionIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_FIVEDIMREQUIRESUBMISSIONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_FIVEDIMREQUIRESUBMISSIONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_FiveDimRequireSubMissionIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_FloorBakedInfoConfig = ::FHNIMGBMPLN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorBakedInfoConfig { static constexpr ::std::uintptr_t rva = 0xEDA84E0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_FloorBakedInfoConfig"; using Fn = Fn_get_FloorBakedInfoConfig; };
    ::FHNIMGBMPLN* get_FloorBakedInfoConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_FLOORBAKEDINFOCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHNIMGBMPLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_FLOORBAKEDINFOCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FHNIMGBMPLN* CallVirtual_get_FloorBakedInfoConfig() {
        return ::unitysdk::invoke_virtual<::FHNIMGBMPLN*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_LayerNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LayerNumber { static constexpr ::std::uintptr_t rva = 0xEDA91C0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_LayerNumber"; using Fn = Fn_get_LayerNumber; };
    ::System::Int32 get_LayerNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_LAYERNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_LAYERNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_LayerNumber() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetFloorStartAnchorLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFloorStartAnchorLayer { static constexpr ::std::uintptr_t rva = 0xED7D860u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetFloorStartAnchorLayer"; using Fn = Fn_GetFloorStartAnchorLayer; };
    ::System::Int32 GetFloorStartAnchorLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GETFLOORSTARTANCHORLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GETFLOORSTARTANCHORLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetFloorStartAnchorLayer() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_TagContainer = ::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagContainer { static constexpr ::std::uintptr_t rva = 0xEDA92F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_TagContainer"; using Fn = Fn_get_TagContainer; };
    ::RPG::GameCore::HoyoTagContainer* get_TagContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_TAGCONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTagContainer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_TAGCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::HoyoTagContainer* CallVirtual_get_TagContainer() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::HoyoTagContainer*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_LightenSectionIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightenSectionIDList { static constexpr ::std::uintptr_t rva = 0xED82CB0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_LightenSectionIDList"; using Fn = Fn_get_LightenSectionIDList; };
    ::Il2CppObject* get_LightenSectionIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_LIGHTENSECTIONIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_LIGHTENSECTIONIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_LightenSectionIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_GetAllEntityEnumerator = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllEntityEnumerator { static constexpr ::std::uintptr_t rva = 0xED9CD30u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetAllEntityEnumerator"; using Fn = Fn_GetAllEntityEnumerator; };
    ::Il2CppObject* GetAllEntityEnumerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GETALLENTITYENUMERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GETALLENTITYENUMERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetAllEntityEnumerator() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_TryGetEntity = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::MapEntityDef**, const ::MethodInfo*);
    struct Hook_TryGetEntity { static constexpr ::std::uintptr_t rva = 0xED9A620u; static constexpr int slot = 31; static constexpr ::std::string_view name = "TryGetEntity"; using Fn = Fn_TryGetEntity; };
    ::System::Boolean TryGetEntity(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::MapEntityDef** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_TRYGETENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::MapEntityDef**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_TRYGETENTITY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGetEntity(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::MapEntityDef** a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2, a3);
    }
    using Fn_TryGetAllEntityInGroup = ::Il2CppList<::RPG::Client::MapEntityDef*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetAllEntityInGroup { static constexpr ::std::uintptr_t rva = 0xEDA9420u; static constexpr int slot = 32; static constexpr ::std::string_view name = "TryGetAllEntityInGroup"; using Fn = Fn_TryGetAllEntityInGroup; };
    ::Il2CppList<::RPG::Client::MapEntityDef*>* TryGetAllEntityInGroup(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_TRYGETALLENTITYINGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MapEntityDef*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_TRYGETALLENTITYINGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::MapEntityDef*>* CallVirtual_TryGetAllEntityInGroup(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::MapEntityDef*>*>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_get_AnchorDefs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnchorDefs { static constexpr ::std::uintptr_t rva = 0xEDA3AE0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_AnchorDefs"; using Fn = Fn_get_AnchorDefs; };
    ::Il2CppObject* get_AnchorDefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_ANCHORDEFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_ANCHORDEFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_AnchorDefs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_TryGetRuntimeGroupInfo = ::RPG::GameCore::RuntimeGroupInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetRuntimeGroupInfo { static constexpr ::std::uintptr_t rva = 0xED80750u; static constexpr int slot = 22; static constexpr ::std::string_view name = "TryGetRuntimeGroupInfo"; using Fn = Fn_TryGetRuntimeGroupInfo; };
    ::RPG::GameCore::RuntimeGroupInfo* TryGetRuntimeGroupInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_TRYGETRUNTIMEGROUPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RuntimeGroupInfo* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_TRYGETRUNTIMEGROUPINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::RuntimeGroupInfo* CallVirtual_TryGetRuntimeGroupInfo(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::RuntimeGroupInfo*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_get_FloorSavedValues = ::RPG::Client::FloorSavedData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorSavedValues { static constexpr ::std::uintptr_t rva = 0xEDA9560u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_FloorSavedValues"; using Fn = Fn_get_FloorSavedValues; };
    ::RPG::Client::FloorSavedData* get_FloorSavedValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_FLOORSAVEDVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FloorSavedData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_FLOORSAVEDVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FloorSavedData* CallVirtual_get_FloorSavedValues() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FloorSavedData*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_FloorConstValues = ::JEHPCNCCGFE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorConstValues { static constexpr ::std::uintptr_t rva = 0xEDA9690u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_FloorConstValues"; using Fn = Fn_get_FloorConstValues; };
    ::JEHPCNCCGFE* get_FloorConstValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_FLOORCONSTVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JEHPCNCCGFE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_FLOORCONSTVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::JEHPCNCCGFE* CallVirtual_get_FloorConstValues() {
        return ::unitysdk::invoke_virtual<::JEHPCNCCGFE*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_IsChestMonsterFinished = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsChestMonsterFinished { static constexpr ::std::uintptr_t rva = 0xEDA97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChestMonsterFinished"; using Fn = Fn_IsChestMonsterFinished; };
    ::System::Boolean IsChestMonsterFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_ISCHESTMONSTERFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_ISCHESTMONSTERFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsCanLoad = ::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_IsCanLoad { static constexpr ::std::uintptr_t rva = 0xED9F080u; static constexpr int slot = 34; static constexpr ::std::string_view name = "IsCanLoad"; using Fn = Fn_IsCanLoad; };
    ::System::Boolean IsCanLoad(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_ISCANLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_ISCANLOAD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsCanLoad(::RPG::Client::MapPropDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_IsCanLoad_2 = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_IsCanLoad_2 { static constexpr ::std::uintptr_t rva = 0xED9F820u; static constexpr int slot = 35; static constexpr ::std::string_view name = "IsCanLoad"; using Fn = Fn_IsCanLoad_2; };
    ::System::Boolean IsCanLoad_2(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_ISCANLOAD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_ISCANLOAD_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsCanLoad_2(::RPG::Client::MapNpcDef* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_CheckMonsterAvailable = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckMonsterAvailable { static constexpr ::std::uintptr_t rva = 0xEDA9820u; static constexpr int slot = 36; static constexpr ::std::string_view name = "CheckMonsterAvailable"; using Fn = Fn_CheckMonsterAvailable; };
    ::System::Boolean CheckMonsterAvailable(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_CHECKMONSTERAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_CHECKMONSTERAVAILABLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckMonsterAvailable(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2);
    }
    using Fn_get_ValidSubMapList = ::Il2CppArray<::RPG::GameCore::LevelValidNavmapSubmapConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ValidSubMapList { static constexpr ::std::uintptr_t rva = 0xEDA9970u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_ValidSubMapList"; using Fn = Fn_get_ValidSubMapList; };
    ::Il2CppArray<::RPG::GameCore::LevelValidNavmapSubmapConfig*>* get_ValidSubMapList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_VALIDSUBMAPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::LevelValidNavmapSubmapConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_VALIDSUBMAPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::LevelValidNavmapSubmapConfig*>* CallVirtual_get_ValidSubMapList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::LevelValidNavmapSubmapConfig*>*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_EraFlipConfig = ::RPG::GameCore::EraFlipperConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EraFlipConfig { static constexpr ::std::uintptr_t rva = 0xED80040u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_EraFlipConfig"; using Fn = Fn_get_EraFlipConfig; };
    ::RPG::GameCore::EraFlipperConfig* get_EraFlipConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_ERAFLIPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraFlipperConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_ERAFLIPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EraFlipperConfig* CallVirtual_get_EraFlipConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EraFlipperConfig*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_MapRotationInfo = ::RPG::Client::MapRotationInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRotationInfo { static constexpr ::std::uintptr_t rva = 0xED81D00u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_MapRotationInfo"; using Fn = Fn_get_MapRotationInfo; };
    ::RPG::Client::MapRotationInfo* get_MapRotationInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_MAPROTATIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapRotationInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_MAPROTATIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MapRotationInfo* CallVirtual_get_MapRotationInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MapRotationInfo*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_ChestMonsterStatList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChestMonsterStatList { static constexpr ::std::uintptr_t rva = 0xEDA9AA0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_ChestMonsterStatList"; using Fn = Fn_get_ChestMonsterStatList; };
    ::Il2CppObject* get_ChestMonsterStatList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_CHESTMONSTERSTATLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_CHESTMONSTERSTATLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ChestMonsterStatList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_get_ChestInfoList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChestInfoList { static constexpr ::std::uintptr_t rva = 0xEDA9B00u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_ChestInfoList"; using Fn = Fn_get_ChestInfoList; };
    ::Il2CppObject* get_ChestInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_CHESTINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_CHESTINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ChestInfoList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_m_UpdateFinishedChestMonster = ::System::Void (*)(void*, ::HEACNLOGGPH*, const ::MethodInfo*);
    struct Hook_m_UpdateFinishedChestMonster { static constexpr ::std::uintptr_t rva = 0xEDA8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFinishedChestMonster"; using Fn = Fn_m_UpdateFinishedChestMonster; };
    ::System::Void m_UpdateFinishedChestMonster(::HEACNLOGGPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_UPDATEFINISHEDCHESTMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEACNLOGGPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_UPDATEFINISHEDCHESTMONSTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CurrentMapDataStrategy = ::FDIOCFOAMLD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CurrentMapDataStrategy { static constexpr ::std::uintptr_t rva = 0xEDA83D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CurrentMapDataStrategy"; using Fn = Fn_get_u_CurrentMapDataStrategy; };
    ::FDIOCFOAMLD* get_u_CurrentMapDataStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_MAPDATA_GET_CURRENTMAPDATASTRATEGY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FDIOCFOAMLD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_MAPDATA_GET_CURRENTMAPDATASTRATEGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapData) == 0x40, "MapData size mismatch");
static_assert(offsetof(MapData, m_FinishedChestMonsterHashSet) == 0x10, "MapData.m_FinishedChestMonsterHashSet offset mismatch");
static_assert(offsetof(MapData, m_SceneMapInfo) == 0x18, "MapData.m_SceneMapInfo offset mismatch");
static_assert(offsetof(MapData, m_ChestAndRaidInfoCollector) == 0x20, "MapData.m_ChestAndRaidInfoCollector offset mismatch");
static_assert(offsetof(MapData, m_CrossMapDataStrategy) == 0x28, "MapData.m_CrossMapDataStrategy offset mismatch");
static_assert(offsetof(MapData, m_MapDataKey) == 0x30, "MapData.m_MapDataKey offset mismatch");
static_assert(offsetof(MapData, m_SyncedWithServer_k_u_BackingField) == 0x38, "MapData.m_SyncedWithServer_k_u_BackingField offset mismatch");
static_assert(offsetof(MapData, m_PlaneID_k_u_BackingField) == 0x3C, "MapData.m_PlaneID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
