#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MinimapAreaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPTELEPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9783B0)
#define RPG_CLIENT_MAPTELEPORTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE9784B0)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xE9789A0)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_ENTRANCEID_OFFSET UNITYSDK_OFFSET(0xE978A50)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_MAPDATA_OFFSET UNITYSDK_OFFSET(0xE978A90)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_MAPDEF_OFFSET UNITYSDK_OFFSET(0xE978B30)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_IDENTIFICATIONID_OFFSET UNITYSDK_OFFSET(0xE978BA0)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xE978BF0)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_MAPPINGINFOROW_OFFSET UNITYSDK_OFFSET(0xE978C30)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_ISTELEPORT_OFFSET UNITYSDK_OFFSET(0xE978C70)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_CANTELEPORT_OFFSET UNITYSDK_OFFSET(0xE978CF0)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xE978D90)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_MAPLAYER_OFFSET UNITYSDK_OFFSET(0xE978DD0)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_MAPICONCOLOR_OFFSET UNITYSDK_OFFSET(0xE978E10)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_MAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xE978E70)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_MAPPOSITION_OFFSET UNITYSDK_OFFSET(0xE978EB0)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_MAPRAWPOSITION_OFFSET UNITYSDK_OFFSET(0xE978F10)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_MAPROTATION_OFFSET UNITYSDK_OFFSET(0xE978FA0)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_PROPSTATE_OFFSET UNITYSDK_OFFSET(0xE978A10)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_PROPTYPE_OFFSET UNITYSDK_OFFSET(0xE979010)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_MAPPROPDEF_OFFSET UNITYSDK_OFFSET(0xE979060)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xE9790A0)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_MAPAREATYPE_OFFSET UNITYSDK_OFFSET(0xE9790E0)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_POSITIONINAREAMAP_OFFSET UNITYSDK_OFFSET(0xE979130)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xE979170)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xE9791C0)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xE979210)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_ISONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xE979260)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE9792B0)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xE9792F0)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE979330)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE9793D0)
#define RPG_CLIENT_MAPTELEPORTDATA_GET_AREADATA_OFFSET UNITYSDK_OFFSET(0xE979470)
#define RPG_CLIENT_MAPTELEPORTDATA_INITMAPTELEPORTDATA_OFFSET UNITYSDK_OFFSET(0xE978640)
#define RPG_CLIENT_MAPTELEPORTDATA_UPDATEMAPICONAREADATA_OFFSET UNITYSDK_OFFSET(0xE9794B0)

namespace RPG::Client {
namespace offsets {
struct MapTeleportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65538u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MapDataKey = 0x10u;
    static constexpr ::std::size_t kField_m_MappingInfoRow = 0x18u;
    static constexpr ::std::size_t kField_m_AnchorKey = 0x20u;
    static constexpr ::std::size_t kField_m_MapPropDef = 0x28u;
    static constexpr ::std::size_t kField_m_AreaData = 0x30u;
    static constexpr ::std::size_t kField_m_MapIconColor = 0x38u;
    static constexpr ::std::size_t kField_m_MapPosition = 0x48u;
    static constexpr ::std::size_t kField_m_PositionInAreaMap = 0x54u;
    static constexpr ::std::size_t kField_m_MappingInfoID = 0x5Cu;
    static constexpr ::std::size_t kField_m_PropState = 0x60u;
    static constexpr ::std::size_t kField_m_MapLayer = 0x64u;
    static constexpr ::std::size_t kField_m_SectionID = 0x68u;
    static constexpr ::std::size_t kField_m_EntranceID = 0x6Cu;
    static constexpr ::std::size_t kField_m_InstanceId = 0x70u;
    static constexpr ::std::size_t kField_m_AreaID = 0x74u;
    static constexpr ::std::size_t kField_m_GroupID = 0x78u;
    static constexpr ::std::size_t kField_m_MapIconType = 0x7Cu;
    static constexpr ::std::size_t kField_m_ServerEntityID = 0x80u;
    static constexpr ::std::size_t kField_m_MapAreaType = 0x84u;
    static constexpr ::std::size_t kField_m_MapRotation = 0x88u;
    static constexpr ::std::size_t kField_m_PropType = 0x94u;
    static constexpr ::std::size_t kField_m_IdentificationID = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9783B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9784B0u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xE9789A0u;
    static constexpr ::std::uintptr_t kRva_get_EntranceID = 0xE978A50u;
    static constexpr int kSlot_get_EntranceID = 16;
    static constexpr ::std::uintptr_t kRva_get_MapData = 0xE978A90u;
    static constexpr ::std::uintptr_t kRva_get_MapDef = 0xE978B30u;
    static constexpr ::std::uintptr_t kRva_get_IdentificationID = 0xE978BA0u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xE978BF0u;
    static constexpr int kSlot_get_MappingInfoID = 19;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoRow = 0xE978C30u;
    static constexpr int kSlot_get_MappingInfoRow = 20;
    static constexpr ::std::uintptr_t kRva_get_IsTeleport = 0xE978C70u;
    static constexpr ::std::uintptr_t kRva_get_CanTeleport = 0xE978CF0u;
    static constexpr int kSlot_get_CanTeleport = 25;
    static constexpr ::std::uintptr_t kRva_get_SectionID = 0xE978D90u;
    static constexpr int kSlot_get_SectionID = 5;
    static constexpr ::std::uintptr_t kRva_get_MapLayer = 0xE978DD0u;
    static constexpr int kSlot_get_MapLayer = 6;
    static constexpr ::std::uintptr_t kRva_get_MapIconColor = 0xE978E10u;
    static constexpr int kSlot_get_MapIconColor = 21;
    static constexpr ::std::uintptr_t kRva_get_MapIconType = 0xE978E70u;
    static constexpr int kSlot_get_MapIconType = 18;
    static constexpr ::std::uintptr_t kRva_get_MapPosition = 0xE978EB0u;
    static constexpr int kSlot_get_MapPosition = 24;
    static constexpr ::std::uintptr_t kRva_get_MapRawPosition = 0xE978F10u;
    static constexpr int kSlot_get_MapRawPosition = 11;
    static constexpr ::std::uintptr_t kRva_get_MapRotation = 0xE978FA0u;
    static constexpr int kSlot_get_MapRotation = 12;
    static constexpr ::std::uintptr_t kRva_get_PropState = 0xE978A10u;
    static constexpr ::std::uintptr_t kRva_get_PropType = 0xE979010u;
    static constexpr ::std::uintptr_t kRva_get_MapPropDef = 0xE979060u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xE9790A0u;
    static constexpr int kSlot_get_AreaID = 4;
    static constexpr ::std::uintptr_t kRva_get_MapAreaType = 0xE9790E0u;
    static constexpr ::std::uintptr_t kRva_get_PositionInAreaMap = 0xE979130u;
    static constexpr int kSlot_get_PositionInAreaMap = 9;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xE979170u;
    static constexpr int kSlot_get_StoryLineID = 13;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xE9791C0u;
    static constexpr int kSlot_get_ContentID = 14;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xE979210u;
    static constexpr int kSlot_get_FloorID = 17;
    static constexpr ::std::uintptr_t kRva_get_IsOnlinePlayRoom = 0xE979260u;
    static constexpr int kSlot_get_IsOnlinePlayRoom = 15;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xE9792B0u;
    static constexpr int kSlot_get_GroupID = 7;
    static constexpr ::std::uintptr_t kRva_get_InstanceId = 0xE9792F0u;
    static constexpr int kSlot_get_InstanceId = 8;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE979330u;
    static constexpr int kSlot_get_Name = 22;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE9793D0u;
    static constexpr int kSlot_get_Desc = 23;
    static constexpr ::std::uintptr_t kRva_get_AreaData = 0xE979470u;
    static constexpr ::std::uintptr_t kRva_m_InitMapTeleportData = 0xE978640u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMapIconAreaData = 0xE9794B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapTeleportData_TypeDefinitionIndex = 65538u;
#pragma pack(push, 1)
class MapTeleportData : public ::Il2CppObject {
public:
    ::RPG::Client::MapDataKey* m_MapDataKey; // 0x10
    ::RPG::GameCore::MappingInfoRow* m_MappingInfoRow; // 0x18
    ::System::String* m_AnchorKey; // 0x20
    ::RPG::Client::MapPropDef* m_MapPropDef; // 0x28
    ::RPG::Client::MapIconAreaData* m_AreaData; // 0x30
    ::UnityEngine::Color m_MapIconColor; // 0x38
    ::UnityEngine::Vector3 m_MapPosition; // 0x48
    ::UnityEngine::Vector2 m_PositionInAreaMap; // 0x54
    ::System::UInt32 m_MappingInfoID; // 0x5C
    ::RPG::GameCore::PropState m_PropState; // 0x60
    ::System::Int32 m_MapLayer; // 0x64
    ::System::Int32 m_SectionID; // 0x68
    ::System::UInt32 m_EntranceID; // 0x6C
    ::System::UInt32 m_InstanceId; // 0x70
    ::System::Int32 m_AreaID; // 0x74
    ::System::UInt32 m_GroupID; // 0x78
    ::System::UInt32 m_MapIconType; // 0x7C
    ::System::UInt32 m_ServerEntityID; // 0x80
    ::RPG::GameCore::MinimapAreaType m_MapAreaType; // 0x84
    ::UnityEngine::Vector3 m_MapRotation; // 0x88
    ::RPG::GameCore::PropType m_PropType; // 0x94
    ::System::UInt32 m_IdentificationID; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9783B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MapTeleportData* (*)(::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9784B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MapTeleportData* Create(::RPG::Client::MapDataKey* a1, ::System::UInt32 a2, ::RPG::Client::MapPropDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapTeleportData* (*)(::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xE9789A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntranceID { static constexpr ::std::uintptr_t rva = 0xE978A50u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_EntranceID"; using Fn = Fn_get_EntranceID; };
    ::System::UInt32 get_EntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_ENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_ENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntranceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_MapData = ::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapData { static constexpr ::std::uintptr_t rva = 0xE978A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapData"; using Fn = Fn_get_MapData; };
    ::RPG::Client::NavMap::IMapDataSource* get_MapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_MAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_MAPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapDef = ::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapDef { static constexpr ::std::uintptr_t rva = 0xE978B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapDef"; using Fn = Fn_get_MapDef; };
    ::RPG::Client::MapDef* get_MapDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_MAPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_MAPDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IdentificationID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdentificationID { static constexpr ::std::uintptr_t rva = 0xE978BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IdentificationID"; using Fn = Fn_get_IdentificationID; };
    ::System::UInt32 get_IdentificationID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_IDENTIFICATIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_IDENTIFICATIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xE978BF0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MappingInfoID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_MappingInfoRow = ::RPG::GameCore::MappingInfoRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoRow { static constexpr ::std::uintptr_t rva = 0xE978C30u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_MappingInfoRow"; using Fn = Fn_get_MappingInfoRow; };
    ::RPG::GameCore::MappingInfoRow* get_MappingInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_MAPPINGINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MappingInfoRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_MAPPINGINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MappingInfoRow* CallVirtual_get_MappingInfoRow() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MappingInfoRow*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_IsTeleport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTeleport { static constexpr ::std::uintptr_t rva = 0xE978C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTeleport"; using Fn = Fn_get_IsTeleport; };
    ::System::Boolean get_IsTeleport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_ISTELEPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_ISTELEPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanTeleport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTeleport { static constexpr ::std::uintptr_t rva = 0xE978CF0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_CanTeleport"; using Fn = Fn_get_CanTeleport; };
    ::System::Boolean get_CanTeleport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_CANTELEPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_CANTELEPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanTeleport() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_SectionID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionID { static constexpr ::std::uintptr_t rva = 0xE978D90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SectionID"; using Fn = Fn_get_SectionID; };
    ::System::Int32 get_SectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_SECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_SECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SectionID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_MapLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapLayer { static constexpr ::std::uintptr_t rva = 0xE978DD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MapLayer"; using Fn = Fn_get_MapLayer; };
    ::System::Int32 get_MapLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_MAPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_MAPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MapLayer() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_MapIconColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconColor { static constexpr ::std::uintptr_t rva = 0xE978E10u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_MapIconColor"; using Fn = Fn_get_MapIconColor; };
    ::UnityEngine::Color get_MapIconColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_MAPICONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_MAPICONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_MapIconColor() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_MapIconType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconType { static constexpr ::std::uintptr_t rva = 0xE978E70u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_MapIconType"; using Fn = Fn_get_MapIconType; };
    ::System::UInt32 get_MapIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_MAPICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_MAPICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MapIconType() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_MapPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPosition { static constexpr ::std::uintptr_t rva = 0xE978EB0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_MapPosition"; using Fn = Fn_get_MapPosition; };
    ::UnityEngine::Vector3 get_MapPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_MAPPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_MAPPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_MapRawPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRawPosition { static constexpr ::std::uintptr_t rva = 0xE978F10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MapRawPosition"; using Fn = Fn_get_MapRawPosition; };
    ::UnityEngine::Vector3 get_MapRawPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_MAPRAWPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_MAPRAWPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapRawPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_MapRotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRotation { static constexpr ::std::uintptr_t rva = 0xE978FA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MapRotation"; using Fn = Fn_get_MapRotation; };
    ::UnityEngine::Vector3 get_MapRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_MAPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_MAPROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapRotation() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_PropState = ::RPG::GameCore::PropState (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropState { static constexpr ::std::uintptr_t rva = 0xE978A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropState"; using Fn = Fn_get_PropState; };
    ::RPG::GameCore::PropState get_PropState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_PROPSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_PROPSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropType = ::RPG::GameCore::PropType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropType { static constexpr ::std::uintptr_t rva = 0xE979010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropType"; using Fn = Fn_get_PropType; };
    ::RPG::GameCore::PropType get_PropType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_PROPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_PROPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapPropDef = ::RPG::Client::MapPropDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPropDef { static constexpr ::std::uintptr_t rva = 0xE979060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapPropDef"; using Fn = Fn_get_MapPropDef; };
    ::RPG::Client::MapPropDef* get_MapPropDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_MAPPROPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapPropDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_MAPPROPDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xE9790A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::Int32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AreaID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_MapAreaType = ::RPG::GameCore::MinimapAreaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapAreaType { static constexpr ::std::uintptr_t rva = 0xE9790E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapAreaType"; using Fn = Fn_get_MapAreaType; };
    ::RPG::GameCore::MinimapAreaType get_MapAreaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_MAPAREATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MinimapAreaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_MAPAREATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PositionInAreaMap = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionInAreaMap { static constexpr ::std::uintptr_t rva = 0xE979130u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PositionInAreaMap"; using Fn = Fn_get_PositionInAreaMap; };
    ::UnityEngine::Vector2 get_PositionInAreaMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_POSITIONINAREAMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_POSITIONINAREAMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_PositionInAreaMap() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xE979170u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_StoryLineID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xE9791C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ContentID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xE979210u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FloorID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_IsOnlinePlayRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xE979260u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsOnlinePlayRoom"; using Fn = Fn_get_IsOnlinePlayRoom; };
    ::System::Boolean get_IsOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_ISONLINEPLAYROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_ISONLINEPLAYROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsOnlinePlayRoom() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xE9792B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_InstanceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceId { static constexpr ::std::uintptr_t rva = 0xE9792F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_InstanceId"; using Fn = Fn_get_InstanceId; };
    ::System::UInt32 get_InstanceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InstanceId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE979330u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE9793D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_AreaData = ::RPG::Client::MapIconAreaData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaData { static constexpr ::std::uintptr_t rva = 0xE979470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaData"; using Fn = Fn_get_AreaData; };
    ::RPG::Client::MapIconAreaData* get_AreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_GET_AREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapIconAreaData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_GET_AREADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMapTeleportData = ::System::Void (*)(void*, ::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_m_InitMapTeleportData { static constexpr ::std::uintptr_t rva = 0xE978640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapTeleportData"; using Fn = Fn_m_InitMapTeleportData; };
    ::System::Void m_InitMapTeleportData(::RPG::Client::MapDataKey* a1, ::System::UInt32 a2, ::RPG::Client::MapPropDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_INITMAPTELEPORTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_INITMAPTELEPORTDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_UpdateMapIconAreaData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMapIconAreaData { static constexpr ::std::uintptr_t rva = 0xE9794B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMapIconAreaData"; using Fn = Fn_m_UpdateMapIconAreaData; };
    ::System::Void m_UpdateMapIconAreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPTELEPORTDATA_UPDATEMAPICONAREADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPTELEPORTDATA_UPDATEMAPICONAREADATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapTeleportData) == 0xA0, "MapTeleportData size mismatch");
static_assert(offsetof(MapTeleportData, m_MapDataKey) == 0x10, "MapTeleportData.m_MapDataKey offset mismatch");
static_assert(offsetof(MapTeleportData, m_MappingInfoRow) == 0x18, "MapTeleportData.m_MappingInfoRow offset mismatch");
static_assert(offsetof(MapTeleportData, m_AnchorKey) == 0x20, "MapTeleportData.m_AnchorKey offset mismatch");
static_assert(offsetof(MapTeleportData, m_MapPropDef) == 0x28, "MapTeleportData.m_MapPropDef offset mismatch");
static_assert(offsetof(MapTeleportData, m_AreaData) == 0x30, "MapTeleportData.m_AreaData offset mismatch");
static_assert(offsetof(MapTeleportData, m_MapIconColor) == 0x38, "MapTeleportData.m_MapIconColor offset mismatch");
static_assert(offsetof(MapTeleportData, m_MapPosition) == 0x48, "MapTeleportData.m_MapPosition offset mismatch");
static_assert(offsetof(MapTeleportData, m_PositionInAreaMap) == 0x54, "MapTeleportData.m_PositionInAreaMap offset mismatch");
static_assert(offsetof(MapTeleportData, m_MappingInfoID) == 0x5C, "MapTeleportData.m_MappingInfoID offset mismatch");
static_assert(offsetof(MapTeleportData, m_PropState) == 0x60, "MapTeleportData.m_PropState offset mismatch");
static_assert(offsetof(MapTeleportData, m_MapLayer) == 0x64, "MapTeleportData.m_MapLayer offset mismatch");
static_assert(offsetof(MapTeleportData, m_SectionID) == 0x68, "MapTeleportData.m_SectionID offset mismatch");
static_assert(offsetof(MapTeleportData, m_EntranceID) == 0x6C, "MapTeleportData.m_EntranceID offset mismatch");
static_assert(offsetof(MapTeleportData, m_InstanceId) == 0x70, "MapTeleportData.m_InstanceId offset mismatch");
static_assert(offsetof(MapTeleportData, m_AreaID) == 0x74, "MapTeleportData.m_AreaID offset mismatch");
static_assert(offsetof(MapTeleportData, m_GroupID) == 0x78, "MapTeleportData.m_GroupID offset mismatch");
static_assert(offsetof(MapTeleportData, m_MapIconType) == 0x7C, "MapTeleportData.m_MapIconType offset mismatch");
static_assert(offsetof(MapTeleportData, m_ServerEntityID) == 0x80, "MapTeleportData.m_ServerEntityID offset mismatch");
static_assert(offsetof(MapTeleportData, m_MapAreaType) == 0x84, "MapTeleportData.m_MapAreaType offset mismatch");
static_assert(offsetof(MapTeleportData, m_MapRotation) == 0x88, "MapTeleportData.m_MapRotation offset mismatch");
static_assert(offsetof(MapTeleportData, m_PropType) == 0x94, "MapTeleportData.m_PropType offset mismatch");
static_assert(offsetof(MapTeleportData, m_IdentificationID) == 0x98, "MapTeleportData.m_IdentificationID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
