#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MappingInfoShowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MinimapAreaType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPTRACKMONSTERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE979640)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE979720)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_INITMAPTRACKMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xE9798A0)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_TRYOVERRIDEMAPPINGINFO_OFFSET UNITYSDK_OFFSET(0xE979DB0)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_ENTRANCEID_OFFSET UNITYSDK_OFFSET(0xE979E30)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPDATA_OFFSET UNITYSDK_OFFSET(0xE979E70)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPDEF_OFFSET UNITYSDK_OFFSET(0xE979F10)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_IDENTIFICATIONID_OFFSET UNITYSDK_OFFSET(0xE979F80)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE979FC0)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xE97A000)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xE97A040)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPLAYER_OFFSET UNITYSDK_OFFSET(0xE97A090)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPICONCOLOR_OFFSET UNITYSDK_OFFSET(0xE97A0E0)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xE97A140)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GETTRACKSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE97A190)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0xE97A1E0)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPPOSITION_OFFSET UNITYSDK_OFFSET(0xE97A220)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPRAWPOSITION_OFFSET UNITYSDK_OFFSET(0xE97A290)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPROTATION_OFFSET UNITYSDK_OFFSET(0xE97A320)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPPINGINFOROW_OFFSET UNITYSDK_OFFSET(0xE97A380)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_ISTELEPORT_OFFSET UNITYSDK_OFFSET(0xE97A3C0)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_ISTRACKING_OFFSET UNITYSDK_OFFSET(0xE97A440)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xE97A6E0)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPNPCDEF_OFFSET UNITYSDK_OFFSET(0xE97A720)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xE97A760)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xE97A7A0)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPAREATYPE_OFFSET UNITYSDK_OFFSET(0xE97A7E0)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_POSITIONINAREAMAP_OFFSET UNITYSDK_OFFSET(0xE97A830)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE97A870)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE97A8D0)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_AREADATA_OFFSET UNITYSDK_OFFSET(0xE97A930)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xE97A970)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xE97A9C0)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xE97A690)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_GET_ISONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xE97AA10)
#define RPG_CLIENT_MAPTRACKMONSTERDATA_UPDATEMAPICONAREADATA_OFFSET UNITYSDK_OFFSET(0xE979BD0)

namespace RPG::Client {
namespace offsets {
struct MapTrackMonsterData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65540u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AreaData = 0x10u;
    static constexpr ::std::size_t kField_m_MapNpcDef = 0x18u;
    static constexpr ::std::size_t kField_m_MappingInfoRow = 0x20u;
    static constexpr ::std::size_t kField_m_MapDataKey = 0x28u;
    static constexpr ::std::size_t kField_m_MapIconColor = 0x30u;
    static constexpr ::std::size_t kField_m_MapRotation = 0x40u;
    static constexpr ::std::size_t kField_m_NearestTeleportMappingInfoID = 0x4Cu;
    static constexpr ::std::size_t kField_m_EntranceID = 0x50u;
    static constexpr ::std::size_t kField_m_SectionID = 0x54u;
    static constexpr ::std::size_t kField_m_InstanceId = 0x58u;
    static constexpr ::std::size_t kField_m_AreaID = 0x5Cu;
    static constexpr ::std::size_t kField_m_PositionInAreaMap = 0x60u;
    static constexpr ::std::size_t kField_m_GroupID = 0x68u;
    static constexpr ::std::size_t kField_m_MappingInfoShowType = 0x6Cu;
    static constexpr ::std::size_t kField_m_IdentificationID = 0x70u;
    static constexpr ::std::size_t kField_m_OriginMappingInfoID = 0x74u;
    static constexpr ::std::size_t kField_m_MapPosition = 0x78u;
    static constexpr ::std::size_t kField_m_MappingInfoID = 0x84u;
    static constexpr ::std::size_t kField_m_MapIconType = 0x88u;
    static constexpr ::std::size_t kField_m_MapAreaType = 0x8Cu;
    static constexpr ::std::size_t kField_m_MapLayer = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE979640u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE979720u;
    static constexpr ::std::uintptr_t kRva_m_InitMapTrackMonsterData = 0xE9798A0u;
    static constexpr ::std::uintptr_t kRva_TryOverrideMappingInfo = 0xE979DB0u;
    static constexpr ::std::uintptr_t kRva_get_EntranceID = 0xE979E30u;
    static constexpr int kSlot_get_EntranceID = 16;
    static constexpr ::std::uintptr_t kRva_get_MapData = 0xE979E70u;
    static constexpr ::std::uintptr_t kRva_get_MapDef = 0xE979F10u;
    static constexpr ::std::uintptr_t kRva_get_IdentificationID = 0xE979F80u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xE979FC0u;
    static constexpr int kSlot_get_GroupID = 7;
    static constexpr ::std::uintptr_t kRva_get_InstanceId = 0xE97A000u;
    static constexpr int kSlot_get_InstanceId = 8;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xE97A040u;
    static constexpr int kSlot_get_MappingInfoID = 19;
    static constexpr ::std::uintptr_t kRva_get_MapLayer = 0xE97A090u;
    static constexpr int kSlot_get_MapLayer = 6;
    static constexpr ::std::uintptr_t kRva_get_MapIconColor = 0xE97A0E0u;
    static constexpr int kSlot_get_MapIconColor = 21;
    static constexpr ::std::uintptr_t kRva_get_MapIconType = 0xE97A140u;
    static constexpr int kSlot_get_MapIconType = 18;
    static constexpr ::std::uintptr_t kRva_GetTrackSnapshot = 0xE97A190u;
    static constexpr int kSlot_GetTrackSnapshot = 25;
    static constexpr ::std::uintptr_t kRva_get_ShowType = 0xE97A1E0u;
    static constexpr ::std::uintptr_t kRva_get_MapPosition = 0xE97A220u;
    static constexpr int kSlot_get_MapPosition = 24;
    static constexpr ::std::uintptr_t kRva_get_MapRawPosition = 0xE97A290u;
    static constexpr int kSlot_get_MapRawPosition = 11;
    static constexpr ::std::uintptr_t kRva_get_MapRotation = 0xE97A320u;
    static constexpr int kSlot_get_MapRotation = 12;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoRow = 0xE97A380u;
    static constexpr int kSlot_get_MappingInfoRow = 20;
    static constexpr ::std::uintptr_t kRva_get_IsTeleport = 0xE97A3C0u;
    static constexpr ::std::uintptr_t kRva_get_IsTracking = 0xE97A440u;
    static constexpr ::std::uintptr_t kRva_get_NearestTeleportMappingInfoID = 0xE97A6E0u;
    static constexpr ::std::uintptr_t kRva_get_MapNpcDef = 0xE97A720u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xE97A760u;
    static constexpr int kSlot_get_AreaID = 4;
    static constexpr ::std::uintptr_t kRva_get_SectionID = 0xE97A7A0u;
    static constexpr int kSlot_get_SectionID = 5;
    static constexpr ::std::uintptr_t kRva_get_MapAreaType = 0xE97A7E0u;
    static constexpr ::std::uintptr_t kRva_get_PositionInAreaMap = 0xE97A830u;
    static constexpr int kSlot_get_PositionInAreaMap = 9;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE97A870u;
    static constexpr int kSlot_get_Name = 22;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE97A8D0u;
    static constexpr int kSlot_get_Desc = 23;
    static constexpr ::std::uintptr_t kRva_get_AreaData = 0xE97A930u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xE97A970u;
    static constexpr int kSlot_get_StoryLineID = 13;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xE97A9C0u;
    static constexpr int kSlot_get_ContentID = 14;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xE97A690u;
    static constexpr int kSlot_get_FloorID = 17;
    static constexpr ::std::uintptr_t kRva_get_IsOnlinePlayRoom = 0xE97AA10u;
    static constexpr int kSlot_get_IsOnlinePlayRoom = 15;
    static constexpr ::std::uintptr_t kRva_m_UpdateMapIconAreaData = 0xE979BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapTrackMonsterData_TypeDefinitionIndex = 65540u;
#pragma pack(push, 1)
class MapTrackMonsterData : public ::Il2CppObject {
public:
    ::RPG::Client::MapIconAreaData* m_AreaData; // 0x10
    ::RPG::Client::MapNpcDef* m_MapNpcDef; // 0x18
    ::RPG::GameCore::MappingInfoRow* m_MappingInfoRow; // 0x20
    ::RPG::Client::MapDataKey* m_MapDataKey; // 0x28
    ::UnityEngine::Color m_MapIconColor; // 0x30
    ::UnityEngine::Vector3 m_MapRotation; // 0x40
    ::System::UInt32 m_NearestTeleportMappingInfoID; // 0x4C
    ::System::UInt32 m_EntranceID; // 0x50
    ::System::Int32 m_SectionID; // 0x54
    ::System::UInt32 m_InstanceId; // 0x58
    ::System::Int32 m_AreaID; // 0x5C
    ::UnityEngine::Vector2 m_PositionInAreaMap; // 0x60
    ::System::UInt32 m_GroupID; // 0x68
    ::RPG::Client::MappingInfoShowType m_MappingInfoShowType; // 0x6C
    ::System::UInt32 m_IdentificationID; // 0x70
    ::System::UInt32 m_OriginMappingInfoID; // 0x74
    ::UnityEngine::Vector3 m_MapPosition; // 0x78
    ::System::UInt32 m_MappingInfoID; // 0x84
    ::System::UInt32 m_MapIconType; // 0x88
    ::RPG::GameCore::MinimapAreaType m_MapAreaType; // 0x8C
    ::System::Int32 m_MapLayer; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE979640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MapTrackMonsterData* (*)(::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE979720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MapTrackMonsterData* Create(::RPG::Client::MapDataKey* a1, ::System::UInt32 a2, ::RPG::Client::MapNpcDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapTrackMonsterData* (*)(::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitMapTrackMonsterData = ::System::Void (*)(void*, ::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_m_InitMapTrackMonsterData { static constexpr ::std::uintptr_t rva = 0xE9798A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapTrackMonsterData"; using Fn = Fn_m_InitMapTrackMonsterData; };
    ::System::Void m_InitMapTrackMonsterData(::RPG::Client::MapDataKey* a1, ::System::UInt32 a2, ::RPG::Client::MapNpcDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_INITMAPTRACKMONSTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_INITMAPTRACKMONSTERDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryOverrideMappingInfo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryOverrideMappingInfo { static constexpr ::std::uintptr_t rva = 0xE979DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryOverrideMappingInfo"; using Fn = Fn_TryOverrideMappingInfo; };
    ::System::Void TryOverrideMappingInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_TRYOVERRIDEMAPPINGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_TRYOVERRIDEMAPPINGINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntranceID { static constexpr ::std::uintptr_t rva = 0xE979E30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_EntranceID"; using Fn = Fn_get_EntranceID; };
    ::System::UInt32 get_EntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_ENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_ENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntranceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_MapData = ::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapData { static constexpr ::std::uintptr_t rva = 0xE979E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapData"; using Fn = Fn_get_MapData; };
    ::RPG::Client::NavMap::IMapDataSource* get_MapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapDef = ::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapDef { static constexpr ::std::uintptr_t rva = 0xE979F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapDef"; using Fn = Fn_get_MapDef; };
    ::RPG::Client::MapDef* get_MapDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IdentificationID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdentificationID { static constexpr ::std::uintptr_t rva = 0xE979F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IdentificationID"; using Fn = Fn_get_IdentificationID; };
    ::System::UInt32 get_IdentificationID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_IDENTIFICATIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_IDENTIFICATIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xE979FC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_InstanceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceId { static constexpr ::std::uintptr_t rva = 0xE97A000u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_InstanceId"; using Fn = Fn_get_InstanceId; };
    ::System::UInt32 get_InstanceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InstanceId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xE97A040u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MappingInfoID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_MapLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapLayer { static constexpr ::std::uintptr_t rva = 0xE97A090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MapLayer"; using Fn = Fn_get_MapLayer; };
    ::System::Int32 get_MapLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MapLayer() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_MapIconColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconColor { static constexpr ::std::uintptr_t rva = 0xE97A0E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_MapIconColor"; using Fn = Fn_get_MapIconColor; };
    ::UnityEngine::Color get_MapIconColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPICONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPICONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_MapIconColor() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_MapIconType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconType { static constexpr ::std::uintptr_t rva = 0xE97A140u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_MapIconType"; using Fn = Fn_get_MapIconType; };
    ::System::UInt32 get_MapIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MapIconType() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetTrackSnapshot = ::RPG::Client::IMapIconTrackSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrackSnapshot { static constexpr ::std::uintptr_t rva = 0xE97A190u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetTrackSnapshot"; using Fn = Fn_GetTrackSnapshot; };
    ::RPG::Client::IMapIconTrackSnapshot* GetTrackSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GETTRACKSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMapIconTrackSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GETTRACKSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IMapIconTrackSnapshot* CallVirtual_GetTrackSnapshot() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IMapIconTrackSnapshot*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_ShowType = ::RPG::Client::MappingInfoShowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowType { static constexpr ::std::uintptr_t rva = 0xE97A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowType"; using Fn = Fn_get_ShowType; };
    ::RPG::Client::MappingInfoShowType get_ShowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_SHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MappingInfoShowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_SHOWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPosition { static constexpr ::std::uintptr_t rva = 0xE97A220u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_MapPosition"; using Fn = Fn_get_MapPosition; };
    ::UnityEngine::Vector3 get_MapPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_MapRawPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRawPosition { static constexpr ::std::uintptr_t rva = 0xE97A290u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MapRawPosition"; using Fn = Fn_get_MapRawPosition; };
    ::UnityEngine::Vector3 get_MapRawPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPRAWPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPRAWPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapRawPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_MapRotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRotation { static constexpr ::std::uintptr_t rva = 0xE97A320u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MapRotation"; using Fn = Fn_get_MapRotation; };
    ::UnityEngine::Vector3 get_MapRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapRotation() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_MappingInfoRow = ::RPG::GameCore::MappingInfoRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoRow { static constexpr ::std::uintptr_t rva = 0xE97A380u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_MappingInfoRow"; using Fn = Fn_get_MappingInfoRow; };
    ::RPG::GameCore::MappingInfoRow* get_MappingInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPPINGINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MappingInfoRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPPINGINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MappingInfoRow* CallVirtual_get_MappingInfoRow() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MappingInfoRow*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_IsTeleport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTeleport { static constexpr ::std::uintptr_t rva = 0xE97A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTeleport"; using Fn = Fn_get_IsTeleport; };
    ::System::Boolean get_IsTeleport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_ISTELEPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_ISTELEPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTracking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTracking { static constexpr ::std::uintptr_t rva = 0xE97A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTracking"; using Fn = Fn_get_IsTracking; };
    ::System::Boolean get_IsTracking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_ISTRACKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_ISTRACKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NearestTeleportMappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NearestTeleportMappingInfoID { static constexpr ::std::uintptr_t rva = 0xE97A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NearestTeleportMappingInfoID"; using Fn = Fn_get_NearestTeleportMappingInfoID; };
    ::System::UInt32 get_NearestTeleportMappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapNpcDef = ::RPG::Client::MapNpcDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapNpcDef { static constexpr ::std::uintptr_t rva = 0xE97A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapNpcDef"; using Fn = Fn_get_MapNpcDef; };
    ::RPG::Client::MapNpcDef* get_MapNpcDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPNPCDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapNpcDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPNPCDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xE97A760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::Int32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AreaID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SectionID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionID { static constexpr ::std::uintptr_t rva = 0xE97A7A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SectionID"; using Fn = Fn_get_SectionID; };
    ::System::Int32 get_SectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_SECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_SECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SectionID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MapAreaType = ::RPG::GameCore::MinimapAreaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapAreaType { static constexpr ::std::uintptr_t rva = 0xE97A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapAreaType"; using Fn = Fn_get_MapAreaType; };
    ::RPG::GameCore::MinimapAreaType get_MapAreaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPAREATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MinimapAreaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_MAPAREATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PositionInAreaMap = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionInAreaMap { static constexpr ::std::uintptr_t rva = 0xE97A830u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PositionInAreaMap"; using Fn = Fn_get_PositionInAreaMap; };
    ::UnityEngine::Vector2 get_PositionInAreaMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_POSITIONINAREAMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_POSITIONINAREAMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_PositionInAreaMap() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE97A870u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE97A8D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_AreaData = ::RPG::Client::MapIconAreaData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaData { static constexpr ::std::uintptr_t rva = 0xE97A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaData"; using Fn = Fn_get_AreaData; };
    ::RPG::Client::MapIconAreaData* get_AreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_AREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapIconAreaData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_AREADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xE97A970u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_StoryLineID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xE97A9C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ContentID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xE97A690u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FloorID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_IsOnlinePlayRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xE97AA10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsOnlinePlayRoom"; using Fn = Fn_get_IsOnlinePlayRoom; };
    ::System::Boolean get_IsOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_GET_ISONLINEPLAYROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_GET_ISONLINEPLAYROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsOnlinePlayRoom() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_m_UpdateMapIconAreaData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMapIconAreaData { static constexpr ::std::uintptr_t rva = 0xE979BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMapIconAreaData"; using Fn = Fn_m_UpdateMapIconAreaData; };
    ::System::Void m_UpdateMapIconAreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTRACKMONSTERDATA_UPDATEMAPICONAREADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTRACKMONSTERDATA_UPDATEMAPICONAREADATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapTrackMonsterData) == 0x98, "MapTrackMonsterData size mismatch");
static_assert(offsetof(MapTrackMonsterData, m_AreaData) == 0x10, "MapTrackMonsterData.m_AreaData offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_MapNpcDef) == 0x18, "MapTrackMonsterData.m_MapNpcDef offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_MappingInfoRow) == 0x20, "MapTrackMonsterData.m_MappingInfoRow offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_MapDataKey) == 0x28, "MapTrackMonsterData.m_MapDataKey offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_MapIconColor) == 0x30, "MapTrackMonsterData.m_MapIconColor offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_MapRotation) == 0x40, "MapTrackMonsterData.m_MapRotation offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_NearestTeleportMappingInfoID) == 0x4C, "MapTrackMonsterData.m_NearestTeleportMappingInfoID offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_EntranceID) == 0x50, "MapTrackMonsterData.m_EntranceID offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_SectionID) == 0x54, "MapTrackMonsterData.m_SectionID offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_InstanceId) == 0x58, "MapTrackMonsterData.m_InstanceId offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_AreaID) == 0x5C, "MapTrackMonsterData.m_AreaID offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_PositionInAreaMap) == 0x60, "MapTrackMonsterData.m_PositionInAreaMap offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_GroupID) == 0x68, "MapTrackMonsterData.m_GroupID offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_MappingInfoShowType) == 0x6C, "MapTrackMonsterData.m_MappingInfoShowType offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_IdentificationID) == 0x70, "MapTrackMonsterData.m_IdentificationID offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_OriginMappingInfoID) == 0x74, "MapTrackMonsterData.m_OriginMappingInfoID offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_MapPosition) == 0x78, "MapTrackMonsterData.m_MapPosition offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_MappingInfoID) == 0x84, "MapTrackMonsterData.m_MappingInfoID offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_MapIconType) == 0x88, "MapTrackMonsterData.m_MapIconType offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_MapAreaType) == 0x8C, "MapTrackMonsterData.m_MapAreaType offset mismatch");
static_assert(offsetof(MapTrackMonsterData, m_MapLayer) == 0x90, "MapTrackMonsterData.m_MapLayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
