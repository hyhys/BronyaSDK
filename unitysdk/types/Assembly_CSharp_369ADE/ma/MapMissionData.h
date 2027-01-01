#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MinimapAreaType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPMISSIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE965020)
#define RPG_CLIENT_MAPMISSIONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE965120)
#define RPG_CLIENT_MAPMISSIONDATA_INITMAPMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xE9652D0)
#define RPG_CLIENT_MAPMISSIONDATA_GET_ENTRANCEID_OFFSET UNITYSDK_OFFSET(0xE965790)
#define RPG_CLIENT_MAPMISSIONDATA_GET_IDENTIFICATIONID_OFFSET UNITYSDK_OFFSET(0xE9657D0)
#define RPG_CLIENT_MAPMISSIONDATA_GET_MAPLAYER_OFFSET UNITYSDK_OFFSET(0xE965810)
#define RPG_CLIENT_MAPMISSIONDATA_GET_MAPPINGINFOROW_OFFSET UNITYSDK_OFFSET(0xE965850)
#define RPG_CLIENT_MAPMISSIONDATA_GET_MAPICONCOLOR_OFFSET UNITYSDK_OFFSET(0xE965890)
#define RPG_CLIENT_MAPMISSIONDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE9658F0)
#define RPG_CLIENT_MAPMISSIONDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE965AF0)
#define RPG_CLIENT_MAPMISSIONDATA_GET_MAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xE965E70)
#define RPG_CLIENT_MAPMISSIONDATA_GET_MAPPOSITION_OFFSET UNITYSDK_OFFSET(0xE965FB0)
#define RPG_CLIENT_MAPMISSIONDATA_GET_MAPRAWPOSITION_OFFSET UNITYSDK_OFFSET(0xE966010)
#define RPG_CLIENT_MAPMISSIONDATA_GET_MAPROTATION_OFFSET UNITYSDK_OFFSET(0xE9660A0)
#define RPG_CLIENT_MAPMISSIONDATA_GET_SUBMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xE965AB0)
#define RPG_CLIENT_MAPMISSIONDATA_GET_ISTRACKING_OFFSET UNITYSDK_OFFSET(0xE966100)
#define RPG_CLIENT_MAPMISSIONDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE9661A0)
#define RPG_CLIENT_MAPMISSIONDATA_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xE9661E0)
#define RPG_CLIENT_MAPMISSIONDATA_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xE966220)
#define RPG_CLIENT_MAPMISSIONDATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xE966260)
#define RPG_CLIENT_MAPMISSIONDATA_GET_REGIONID_OFFSET UNITYSDK_OFFSET(0xE9662A0)
#define RPG_CLIENT_MAPMISSIONDATA_GET_MAPAREATYPE_OFFSET UNITYSDK_OFFSET(0xE9662E0)
#define RPG_CLIENT_MAPMISSIONDATA_GET_POSITIONINAREAMAP_OFFSET UNITYSDK_OFFSET(0xE966320)
#define RPG_CLIENT_MAPMISSIONDATA_GET_SUBMAPID_OFFSET UNITYSDK_OFFSET(0xE966360)
#define RPG_CLIENT_MAPMISSIONDATA_GET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xE9663A0)
#define RPG_CLIENT_MAPMISSIONDATA_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xE9663F0)
#define RPG_CLIENT_MAPMISSIONDATA_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xE966430)
#define RPG_CLIENT_MAPMISSIONDATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xE966480)
#define RPG_CLIENT_MAPMISSIONDATA_GET_ISONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xE9664D0)
#define RPG_CLIENT_MAPMISSIONDATA_GET_ISCONNECTID_OFFSET UNITYSDK_OFFSET(0xE965F60)
#define RPG_CLIENT_MAPMISSIONDATA_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xE966520)
#define RPG_CLIENT_MAPMISSIONDATA_GET_AREADATA_OFFSET UNITYSDK_OFFSET(0xE966570)
#define RPG_CLIENT_MAPMISSIONDATA_UPDATEMAPICONAREADATA_OFFSET UNITYSDK_OFFSET(0xE9655A0)

namespace RPG::Client {
namespace offsets {
struct MapMissionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65536u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AreaData = 0x10u;
    static constexpr ::std::size_t kField_m_SubMissionData = 0x18u;
    static constexpr ::std::size_t kField_m_MappingInfoRow = 0x20u;
    static constexpr ::std::size_t kField_m_MapDataKey = 0x28u;
    static constexpr ::std::size_t kField_m_GroupID = 0x30u;
    static constexpr ::std::size_t kField_m_PositionInAreaMap = 0x34u;
    static constexpr ::std::size_t kField_m_RegionID = 0x3Cu;
    static constexpr ::std::size_t kField_m_MapRotation = 0x40u;
    static constexpr ::std::size_t kField_m_SubMapID = 0x4Cu;
    static constexpr ::std::size_t kField_m_MapAreaType = 0x50u;
    static constexpr ::std::size_t kField_m_AreaID = 0x54u;
    static constexpr ::std::size_t kField_m_MapLayer = 0x58u;
    static constexpr ::std::size_t kField_m_InstanceId = 0x5Cu;
    static constexpr ::std::size_t kField_m_IdentificationID = 0x60u;
    static constexpr ::std::size_t kField_m_EntranceID = 0x64u;
    static constexpr ::std::size_t kField_m_MapPosition = 0x68u;
    static constexpr ::std::size_t kField_m_MapIconType = 0x74u;
    static constexpr ::std::size_t kField_m_NearestTeleportMappingInfoID = 0x78u;
    static constexpr ::std::size_t kField_m_MappingInfoID = 0x7Cu;
    static constexpr ::std::size_t kField_m_SectionID = 0x80u;
    static constexpr ::std::size_t kField_m_IsConnect = 0x84u;
    static constexpr ::std::size_t kField_m_MapIconColor = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE965020u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE965120u;
    static constexpr ::std::uintptr_t kRva_m_InitMapMissionData = 0xE9652D0u;
    static constexpr ::std::uintptr_t kRva_get_EntranceID = 0xE965790u;
    static constexpr int kSlot_get_EntranceID = 10;
    static constexpr ::std::uintptr_t kRva_get_IdentificationID = 0xE9657D0u;
    static constexpr ::std::uintptr_t kRva_get_MapLayer = 0xE965810u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoRow = 0xE965850u;
    static constexpr int kSlot_get_MappingInfoRow = 14;
    static constexpr ::std::uintptr_t kRva_get_MapIconColor = 0xE965890u;
    static constexpr int kSlot_get_MapIconColor = 15;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE9658F0u;
    static constexpr int kSlot_get_Name = 16;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE965AF0u;
    static constexpr int kSlot_get_Desc = 17;
    static constexpr ::std::uintptr_t kRva_get_MapIconType = 0xE965E70u;
    static constexpr int kSlot_get_MapIconType = 12;
    static constexpr ::std::uintptr_t kRva_get_MapPosition = 0xE965FB0u;
    static constexpr int kSlot_get_MapPosition = 18;
    static constexpr ::std::uintptr_t kRva_get_MapRawPosition = 0xE966010u;
    static constexpr ::std::uintptr_t kRva_get_MapRotation = 0xE9660A0u;
    static constexpr ::std::uintptr_t kRva_get_SubMissionData = 0xE965AB0u;
    static constexpr int kSlot_get_SubMissionData = 4;
    static constexpr ::std::uintptr_t kRva_get_IsTracking = 0xE966100u;
    static constexpr int kSlot_get_IsTracking = 6;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xE9661A0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceId = 0xE9661E0u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xE966220u;
    static constexpr int kSlot_get_MappingInfoID = 13;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xE966260u;
    static constexpr ::std::uintptr_t kRva_get_RegionID = 0xE9662A0u;
    static constexpr ::std::uintptr_t kRva_get_MapAreaType = 0xE9662E0u;
    static constexpr ::std::uintptr_t kRva_get_PositionInAreaMap = 0xE966320u;
    static constexpr ::std::uintptr_t kRva_get_SubMapID = 0xE966360u;
    static constexpr ::std::uintptr_t kRva_get_SectionID = 0xE9663A0u;
    static constexpr ::std::uintptr_t kRva_get_NearestTeleportMappingInfoID = 0xE9663F0u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xE966430u;
    static constexpr int kSlot_get_StoryLineID = 7;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xE966480u;
    static constexpr int kSlot_get_ContentID = 8;
    static constexpr ::std::uintptr_t kRva_get_IsOnlinePlayRoom = 0xE9664D0u;
    static constexpr int kSlot_get_IsOnlinePlayRoom = 9;
    static constexpr ::std::uintptr_t kRva_get_IsConnectID = 0xE965F60u;
    static constexpr int kSlot_get_IsConnectID = 5;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xE966520u;
    static constexpr int kSlot_get_FloorID = 11;
    static constexpr ::std::uintptr_t kRva_get_AreaData = 0xE966570u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMapIconAreaData = 0xE9655A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapMissionData_TypeDefinitionIndex = 65536u;
#pragma pack(push, 1)
class MapMissionData : public ::Il2CppObject {
public:
    ::RPG::Client::MapIconAreaData* m_AreaData; // 0x10
    ::RPG::Client::SubMissionData* m_SubMissionData; // 0x18
    ::RPG::GameCore::MappingInfoRow* m_MappingInfoRow; // 0x20
    ::RPG::Client::MapDataKey* m_MapDataKey; // 0x28
    ::System::UInt32 m_GroupID; // 0x30
    ::UnityEngine::Vector2 m_PositionInAreaMap; // 0x34
    ::System::UInt32 m_RegionID; // 0x3C
    ::UnityEngine::Vector3 m_MapRotation; // 0x40
    ::System::UInt32 m_SubMapID; // 0x4C
    ::RPG::GameCore::MinimapAreaType m_MapAreaType; // 0x50
    ::System::Int32 m_AreaID; // 0x54
    ::System::Int32 m_MapLayer; // 0x58
    ::System::UInt32 m_InstanceId; // 0x5C
    ::System::UInt32 m_IdentificationID; // 0x60
    ::System::UInt32 m_EntranceID; // 0x64
    ::UnityEngine::Vector3 m_MapPosition; // 0x68
    ::System::UInt32 m_MapIconType; // 0x74
    ::System::UInt32 m_NearestTeleportMappingInfoID; // 0x78
    ::System::UInt32 m_MappingInfoID; // 0x7C
    ::System::Int32 m_SectionID; // 0x80
    ::System::Boolean m_IsConnect; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::UnityEngine::Color m_MapIconColor; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE965020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MapMissionData* (*)(::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::SubMissionData*, ::CPEOABDNMOM*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE965120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MapMissionData* Create(::RPG::Client::MapDataKey* a1, ::System::UInt32 a2, ::RPG::Client::SubMissionData* a3, ::CPEOABDNMOM* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapMissionData* (*)(::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::SubMissionData*, ::CPEOABDNMOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_InitMapMissionData = ::System::Void (*)(void*, ::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::SubMissionData*, ::CPEOABDNMOM*, const ::MethodInfo*);
    struct Hook_m_InitMapMissionData { static constexpr ::std::uintptr_t rva = 0xE9652D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapMissionData"; using Fn = Fn_m_InitMapMissionData; };
    ::System::Void m_InitMapMissionData(::RPG::Client::MapDataKey* a1, ::System::UInt32 a2, ::RPG::Client::SubMissionData* a3, ::CPEOABDNMOM* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_INITMAPMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::SubMissionData*, ::CPEOABDNMOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_INITMAPMISSIONDATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_EntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntranceID { static constexpr ::std::uintptr_t rva = 0xE965790u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_EntranceID"; using Fn = Fn_get_EntranceID; };
    ::System::UInt32 get_EntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_ENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_ENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntranceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_IdentificationID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdentificationID { static constexpr ::std::uintptr_t rva = 0xE9657D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IdentificationID"; using Fn = Fn_get_IdentificationID; };
    ::System::UInt32 get_IdentificationID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_IDENTIFICATIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_IDENTIFICATIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapLayer { static constexpr ::std::uintptr_t rva = 0xE965810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapLayer"; using Fn = Fn_get_MapLayer; };
    ::System::Int32 get_MapLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_MAPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_MAPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoRow = ::RPG::GameCore::MappingInfoRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoRow { static constexpr ::std::uintptr_t rva = 0xE965850u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_MappingInfoRow"; using Fn = Fn_get_MappingInfoRow; };
    ::RPG::GameCore::MappingInfoRow* get_MappingInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_MAPPINGINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MappingInfoRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_MAPPINGINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MappingInfoRow* CallVirtual_get_MappingInfoRow() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MappingInfoRow*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_MapIconColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconColor { static constexpr ::std::uintptr_t rva = 0xE965890u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_MapIconColor"; using Fn = Fn_get_MapIconColor; };
    ::UnityEngine::Color get_MapIconColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_MAPICONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_MAPICONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_MapIconColor() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE9658F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE965AF0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_MapIconType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconType { static constexpr ::std::uintptr_t rva = 0xE965E70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MapIconType"; using Fn = Fn_get_MapIconType; };
    ::System::UInt32 get_MapIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_MAPICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_MAPICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MapIconType() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_MapPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPosition { static constexpr ::std::uintptr_t rva = 0xE965FB0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_MapPosition"; using Fn = Fn_get_MapPosition; };
    ::UnityEngine::Vector3 get_MapPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_MAPPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_MAPPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_MapRawPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRawPosition { static constexpr ::std::uintptr_t rva = 0xE966010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapRawPosition"; using Fn = Fn_get_MapRawPosition; };
    ::UnityEngine::Vector3 get_MapRawPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_MAPRAWPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_MAPRAWPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapRotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRotation { static constexpr ::std::uintptr_t rva = 0xE9660A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapRotation"; using Fn = Fn_get_MapRotation; };
    ::UnityEngine::Vector3 get_MapRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_MAPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_MAPROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubMissionData = ::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMissionData { static constexpr ::std::uintptr_t rva = 0xE965AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SubMissionData"; using Fn = Fn_get_SubMissionData; };
    ::RPG::Client::SubMissionData* get_SubMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_SUBMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SubMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_SUBMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::SubMissionData* CallVirtual_get_SubMissionData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::SubMissionData*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsTracking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTracking { static constexpr ::std::uintptr_t rva = 0xE966100u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsTracking"; using Fn = Fn_get_IsTracking; };
    ::System::Boolean get_IsTracking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_ISTRACKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_ISTRACKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTracking() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xE9661A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InstanceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceId { static constexpr ::std::uintptr_t rva = 0xE9661E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceId"; using Fn = Fn_get_InstanceId; };
    ::System::UInt32 get_InstanceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xE966220u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MappingInfoID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_AreaID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xE966260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::Int32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RegionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RegionID { static constexpr ::std::uintptr_t rva = 0xE9662A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegionID"; using Fn = Fn_get_RegionID; };
    ::System::UInt32 get_RegionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_REGIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_REGIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapAreaType = ::RPG::GameCore::MinimapAreaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapAreaType { static constexpr ::std::uintptr_t rva = 0xE9662E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapAreaType"; using Fn = Fn_get_MapAreaType; };
    ::RPG::GameCore::MinimapAreaType get_MapAreaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_MAPAREATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MinimapAreaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_MAPAREATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PositionInAreaMap = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionInAreaMap { static constexpr ::std::uintptr_t rva = 0xE966320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PositionInAreaMap"; using Fn = Fn_get_PositionInAreaMap; };
    ::UnityEngine::Vector2 get_PositionInAreaMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_POSITIONINAREAMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_POSITIONINAREAMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubMapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMapID { static constexpr ::std::uintptr_t rva = 0xE966360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMapID"; using Fn = Fn_get_SubMapID; };
    ::System::UInt32 get_SubMapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_SUBMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_SUBMAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SectionID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionID { static constexpr ::std::uintptr_t rva = 0xE9663A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectionID"; using Fn = Fn_get_SectionID; };
    ::System::Int32 get_SectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_SECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_SECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NearestTeleportMappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NearestTeleportMappingInfoID { static constexpr ::std::uintptr_t rva = 0xE9663F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NearestTeleportMappingInfoID"; using Fn = Fn_get_NearestTeleportMappingInfoID; };
    ::System::UInt32 get_NearestTeleportMappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xE966430u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_StoryLineID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xE966480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ContentID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsOnlinePlayRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xE9664D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsOnlinePlayRoom"; using Fn = Fn_get_IsOnlinePlayRoom; };
    ::System::Boolean get_IsOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_ISONLINEPLAYROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_ISONLINEPLAYROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsOnlinePlayRoom() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsConnectID = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConnectID { static constexpr ::std::uintptr_t rva = 0xE965F60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsConnectID"; using Fn = Fn_get_IsConnectID; };
    ::System::Boolean get_IsConnectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_ISCONNECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_ISCONNECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsConnectID() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xE966520u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FloorID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_AreaData = ::RPG::Client::MapIconAreaData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaData { static constexpr ::std::uintptr_t rva = 0xE966570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaData"; using Fn = Fn_get_AreaData; };
    ::RPG::Client::MapIconAreaData* get_AreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_GET_AREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapIconAreaData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_GET_AREADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateMapIconAreaData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMapIconAreaData { static constexpr ::std::uintptr_t rva = 0xE9655A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMapIconAreaData"; using Fn = Fn_m_UpdateMapIconAreaData; };
    ::System::Void m_UpdateMapIconAreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMISSIONDATA_UPDATEMAPICONAREADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMISSIONDATA_UPDATEMAPICONAREADATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapMissionData) == 0x98, "MapMissionData size mismatch");
static_assert(offsetof(MapMissionData, m_AreaData) == 0x10, "MapMissionData.m_AreaData offset mismatch");
static_assert(offsetof(MapMissionData, m_SubMissionData) == 0x18, "MapMissionData.m_SubMissionData offset mismatch");
static_assert(offsetof(MapMissionData, m_MappingInfoRow) == 0x20, "MapMissionData.m_MappingInfoRow offset mismatch");
static_assert(offsetof(MapMissionData, m_MapDataKey) == 0x28, "MapMissionData.m_MapDataKey offset mismatch");
static_assert(offsetof(MapMissionData, m_GroupID) == 0x30, "MapMissionData.m_GroupID offset mismatch");
static_assert(offsetof(MapMissionData, m_PositionInAreaMap) == 0x34, "MapMissionData.m_PositionInAreaMap offset mismatch");
static_assert(offsetof(MapMissionData, m_RegionID) == 0x3C, "MapMissionData.m_RegionID offset mismatch");
static_assert(offsetof(MapMissionData, m_MapRotation) == 0x40, "MapMissionData.m_MapRotation offset mismatch");
static_assert(offsetof(MapMissionData, m_SubMapID) == 0x4C, "MapMissionData.m_SubMapID offset mismatch");
static_assert(offsetof(MapMissionData, m_MapAreaType) == 0x50, "MapMissionData.m_MapAreaType offset mismatch");
static_assert(offsetof(MapMissionData, m_AreaID) == 0x54, "MapMissionData.m_AreaID offset mismatch");
static_assert(offsetof(MapMissionData, m_MapLayer) == 0x58, "MapMissionData.m_MapLayer offset mismatch");
static_assert(offsetof(MapMissionData, m_InstanceId) == 0x5C, "MapMissionData.m_InstanceId offset mismatch");
static_assert(offsetof(MapMissionData, m_IdentificationID) == 0x60, "MapMissionData.m_IdentificationID offset mismatch");
static_assert(offsetof(MapMissionData, m_EntranceID) == 0x64, "MapMissionData.m_EntranceID offset mismatch");
static_assert(offsetof(MapMissionData, m_MapPosition) == 0x68, "MapMissionData.m_MapPosition offset mismatch");
static_assert(offsetof(MapMissionData, m_MapIconType) == 0x74, "MapMissionData.m_MapIconType offset mismatch");
static_assert(offsetof(MapMissionData, m_NearestTeleportMappingInfoID) == 0x78, "MapMissionData.m_NearestTeleportMappingInfoID offset mismatch");
static_assert(offsetof(MapMissionData, m_MappingInfoID) == 0x7C, "MapMissionData.m_MappingInfoID offset mismatch");
static_assert(offsetof(MapMissionData, m_SectionID) == 0x80, "MapMissionData.m_SectionID offset mismatch");
static_assert(offsetof(MapMissionData, m_IsConnect) == 0x84, "MapMissionData.m_IsConnect offset mismatch");
static_assert(offsetof(MapMissionData, m_MapIconColor) == 0x88, "MapMissionData.m_MapIconColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
