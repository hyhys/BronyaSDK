#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MappingInfoShowType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPMAPPINGINFODATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE960E00)
#define RPG_CLIENT_MAPMAPPINGINFODATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE960F20)
#define RPG_CLIENT_MAPMAPPINGINFODATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xE961BE0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_CREATE_OFFSET_3 UNITYSDK_OFFSET(0xE961F50)
#define RPG_CLIENT_MAPMAPPINGINFODATA_CREATECHEST_OFFSET UNITYSDK_OFFSET(0xE962390)
#define RPG_CLIENT_MAPMAPPINGINFODATA_INITMAPMAPPINGINFODATA_OFFSET UNITYSDK_OFFSET(0xE960FD0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_INITMAPMAPPINGINFODATA_OFFSET_2 UNITYSDK_OFFSET(0xE961C90)
#define RPG_CLIENT_MAPMAPPINGINFODATA_INITMAPMAPPINGINFODATA_OFFSET_3 UNITYSDK_OFFSET(0xE962000)
#define RPG_CLIENT_MAPMAPPINGINFODATA_INITCHESTMAPMAPPINGINFODATA_OFFSET UNITYSDK_OFFSET(0xE962470)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_ENTRANCEID_OFFSET UNITYSDK_OFFSET(0xE963170)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0xE9631C0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xE963210)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_ISONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xE963260)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_IDENTIFICATIONID_OFFSET UNITYSDK_OFFSET(0xE9632B0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_ISTRACKING_OFFSET UNITYSDK_OFFSET(0xE9632F0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPDATA_OFFSET UNITYSDK_OFFSET(0xE963390)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPDEF_OFFSET UNITYSDK_OFFSET(0xE963430)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPLAYER_OFFSET UNITYSDK_OFFSET(0xE9634A0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPICONCOLOR_OFFSET UNITYSDK_OFFSET(0xE963540)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xE9635A0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_SET_MAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xE963720)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GETTRACKSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE963770)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPPOSITION_OFFSET UNITYSDK_OFFSET(0xE9637C0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPRAWPOSITION_OFFSET UNITYSDK_OFFSET(0xE963820)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPROTATION_OFFSET UNITYSDK_OFFSET(0xE963890)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_PROPSTATE_OFFSET UNITYSDK_OFFSET(0xE963900)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_PROPTYPE_OFFSET UNITYSDK_OFFSET(0xE963940)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0xE963990)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPPINGINFOROW_OFFSET UNITYSDK_OFFSET(0xE9639E0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_ISTELEPORT_OFFSET UNITYSDK_OFFSET(0xE963A20)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_CANTELEPORT_OFFSET UNITYSDK_OFFSET(0xE963AA0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE963D80)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE963F20)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPPROPDEF_OFFSET UNITYSDK_OFFSET(0xE9640C0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPNPCDEF_OFFSET UNITYSDK_OFFSET(0xE964100)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_FINDCHESTDATA_OFFSET UNITYSDK_OFFSET(0xE964140)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xE964180)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xE9641D0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_SET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xE964220)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE964290)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xE9642E0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xE964330)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xE964380)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_POSITIONINAREAMAP_OFFSET UNITYSDK_OFFSET(0xE9643C0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_SUBMAPID_OFFSET UNITYSDK_OFFSET(0xE964410)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xE964460)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xE9644B0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GET_AREADATA_OFFSET UNITYSDK_OFFSET(0xE964500)
#define RPG_CLIENT_MAPMAPPINGINFODATA_SETNPCMAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xE9630B0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_UPDATEMAPICONAREADATA_OFFSET UNITYSDK_OFFSET(0xE962C00)
#define RPG_CLIENT_MAPMAPPINGINFODATA_UPDATEMAPICONAREADATA_OFFSET_2 UNITYSDK_OFFSET(0xE9646B0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_OVERRIDEBYANCHOR_OFFSET UNITYSDK_OFFSET(0xE962CC0)
#define RPG_CLIENT_MAPMAPPINGINFODATA_GETANCHORINFO_OFFSET UNITYSDK_OFFSET(0xE964820)
#define RPG_CLIENT_MAPMAPPINGINFODATA_INITMODIFIER_OFFSET UNITYSDK_OFFSET(0xE962E20)

namespace RPG::Client {
namespace offsets {
struct MapMappingInfoData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65534u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MapEntryRow = 0x10u;
    static constexpr ::std::size_t kField_m_AreaData = 0x18u;
    static constexpr ::std::size_t kField_m_MappingInfoRow = 0x20u;
    static constexpr ::std::size_t kField_m_MapDataKey = 0x28u;
    static constexpr ::std::size_t kField_m_FindChestData = 0x30u;
    static constexpr ::std::size_t kField_m_MapPropDef = 0x38u;
    static constexpr ::std::size_t kField_m_AnchorKey = 0x40u;
    static constexpr ::std::size_t kField_m_Modifier = 0x48u;
    static constexpr ::std::size_t kField_m_MapNpcDef = 0x50u;
    static constexpr ::std::size_t kField_m_MapPosition = 0x58u;
    static constexpr ::std::size_t kField_m_MapIconColor = 0x64u;
    static constexpr ::std::size_t kField_m_PropState = 0x74u;
    static constexpr ::std::size_t kField_m_IdentificationID = 0x78u;
    static constexpr ::std::size_t kField_m_SectionID = 0x7Cu;
    static constexpr ::std::size_t kField_m_PropType = 0x80u;
    static constexpr ::std::size_t kField_m_MapIconType = 0x84u;
    static constexpr ::std::size_t kField_m_MappingInfoID = 0x88u;
    static constexpr ::std::size_t kField_m_SubMapID = 0x8Cu;
    static constexpr ::std::size_t kField_m_GroupID = 0x90u;
    static constexpr ::std::size_t kField_m_MappingInfoShowType = 0x94u;
    static constexpr ::std::size_t kField_m_MapRowPosition = 0x98u;
    static constexpr ::std::size_t kField_m_InstanceId = 0xA4u;
    static constexpr ::std::size_t kField_m_PositionInAreaMap = 0xA8u;
    static constexpr ::std::size_t kField_m_AreaID = 0xB0u;
    static constexpr ::std::size_t kField_m_MapRotation = 0xB4u;
    static constexpr ::std::size_t kField_m_NearestTeleportMappingInfoID = 0xC0u;
    static constexpr ::std::size_t kField_m_MapLayer = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE960E00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE960F20u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xE961BE0u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0xE961F50u;
    static constexpr ::std::uintptr_t kRva_CreateChest = 0xE962390u;
    static constexpr ::std::uintptr_t kRva_m_InitMapMappingInfoData = 0xE960FD0u;
    static constexpr ::std::uintptr_t kRva_m_InitMapMappingInfoData_2 = 0xE961C90u;
    static constexpr ::std::uintptr_t kRva_m_InitMapMappingInfoData_3 = 0xE962000u;
    static constexpr ::std::uintptr_t kRva_m_InitChestMapMappingInfoData = 0xE962470u;
    static constexpr ::std::uintptr_t kRva_get_EntranceID = 0xE963170u;
    static constexpr int kSlot_get_EntranceID = 16;
    static constexpr ::std::uintptr_t kRva_get_PlaneID = 0xE9631C0u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xE963210u;
    static constexpr int kSlot_get_FloorID = 17;
    static constexpr ::std::uintptr_t kRva_get_IsOnlinePlayRoom = 0xE963260u;
    static constexpr int kSlot_get_IsOnlinePlayRoom = 15;
    static constexpr ::std::uintptr_t kRva_get_IdentificationID = 0xE9632B0u;
    static constexpr ::std::uintptr_t kRva_get_IsTracking = 0xE9632F0u;
    static constexpr ::std::uintptr_t kRva_get_MapData = 0xE963390u;
    static constexpr ::std::uintptr_t kRva_get_MapDef = 0xE963430u;
    static constexpr ::std::uintptr_t kRva_get_MapLayer = 0xE9634A0u;
    static constexpr int kSlot_get_MapLayer = 6;
    static constexpr ::std::uintptr_t kRva_get_MapIconColor = 0xE963540u;
    static constexpr int kSlot_get_MapIconColor = 21;
    static constexpr ::std::uintptr_t kRva_get_MapIconType = 0xE9635A0u;
    static constexpr int kSlot_get_MapIconType = 18;
    static constexpr ::std::uintptr_t kRva_set_MapIconType = 0xE963720u;
    static constexpr ::std::uintptr_t kRva_GetTrackSnapshot = 0xE963770u;
    static constexpr int kSlot_GetTrackSnapshot = 25;
    static constexpr ::std::uintptr_t kRva_get_MapPosition = 0xE9637C0u;
    static constexpr int kSlot_get_MapPosition = 24;
    static constexpr ::std::uintptr_t kRva_get_MapRawPosition = 0xE963820u;
    static constexpr int kSlot_get_MapRawPosition = 11;
    static constexpr ::std::uintptr_t kRva_get_MapRotation = 0xE963890u;
    static constexpr int kSlot_get_MapRotation = 12;
    static constexpr ::std::uintptr_t kRva_get_PropState = 0xE963900u;
    static constexpr ::std::uintptr_t kRva_get_PropType = 0xE963940u;
    static constexpr ::std::uintptr_t kRva_get_ShowType = 0xE963990u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoRow = 0xE9639E0u;
    static constexpr int kSlot_get_MappingInfoRow = 20;
    static constexpr ::std::uintptr_t kRva_get_IsTeleport = 0xE963A20u;
    static constexpr ::std::uintptr_t kRva_get_CanTeleport = 0xE963AA0u;
    static constexpr int kSlot_get_CanTeleport = 26;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE963D80u;
    static constexpr int kSlot_get_Name = 22;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE963F20u;
    static constexpr int kSlot_get_Desc = 23;
    static constexpr ::std::uintptr_t kRva_get_MapPropDef = 0xE9640C0u;
    static constexpr ::std::uintptr_t kRva_get_MapNpcDef = 0xE964100u;
    static constexpr ::std::uintptr_t kRva_get_FindChestData = 0xE964140u;
    static constexpr int kSlot_get_FindChestData = 27;
    static constexpr ::std::uintptr_t kRva_get_NearestTeleportMappingInfoID = 0xE964180u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xE9641D0u;
    static constexpr int kSlot_get_MappingInfoID = 19;
    static constexpr ::std::uintptr_t kRva_set_MappingInfoID = 0xE964220u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xE964290u;
    static constexpr int kSlot_get_GroupID = 7;
    static constexpr ::std::uintptr_t kRva_get_InstanceId = 0xE9642E0u;
    static constexpr int kSlot_get_InstanceId = 8;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xE964330u;
    static constexpr int kSlot_get_AreaID = 4;
    static constexpr ::std::uintptr_t kRva_get_SectionID = 0xE964380u;
    static constexpr int kSlot_get_SectionID = 5;
    static constexpr ::std::uintptr_t kRva_get_PositionInAreaMap = 0xE9643C0u;
    static constexpr int kSlot_get_PositionInAreaMap = 9;
    static constexpr ::std::uintptr_t kRva_get_SubMapID = 0xE964410u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xE964460u;
    static constexpr int kSlot_get_StoryLineID = 13;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xE9644B0u;
    static constexpr int kSlot_get_ContentID = 14;
    static constexpr ::std::uintptr_t kRva_get_AreaData = 0xE964500u;
    static constexpr ::std::uintptr_t kRva_m_SetNPCMapIconType = 0xE9630B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMapIconAreaData = 0xE962C00u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMapIconAreaData_2 = 0xE9646B0u;
    static constexpr ::std::uintptr_t kRva_m_OverrideByAnchor = 0xE962CC0u;
    static constexpr ::std::uintptr_t kRva_m_GetAnchorInfo = 0xE964820u;
    static constexpr ::std::uintptr_t kRva_m_InitModifier = 0xE962E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapMappingInfoData_TypeDefinitionIndex = 65534u;
#pragma pack(push, 1)
class MapMappingInfoData : public ::Il2CppObject {
public:
    ::RPG::GameCore::MapEntryRow* m_MapEntryRow; // 0x10
    ::RPG::Client::MapIconAreaData* m_AreaData; // 0x18
    ::RPG::GameCore::MappingInfoRow* m_MappingInfoRow; // 0x20
    ::RPG::Client::MapDataKey* m_MapDataKey; // 0x28
    ::RPG::Client::FindChestData* m_FindChestData; // 0x30
    ::RPG::Client::MapPropDef* m_MapPropDef; // 0x38
    ::System::String* m_AnchorKey; // 0x40
    ::OIBCPJPDBEF* m_Modifier; // 0x48
    ::RPG::Client::MapNpcDef* m_MapNpcDef; // 0x50
    ::UnityEngine::Vector3 m_MapPosition; // 0x58
    ::UnityEngine::Color m_MapIconColor; // 0x64
    ::RPG::GameCore::PropState m_PropState; // 0x74
    ::System::UInt32 m_IdentificationID; // 0x78
    ::System::Int32 m_SectionID; // 0x7C
    ::RPG::GameCore::PropType m_PropType; // 0x80
    ::System::UInt32 m_MapIconType; // 0x84
    ::System::UInt32 m_MappingInfoID; // 0x88
    ::System::UInt32 m_SubMapID; // 0x8C
    ::System::UInt32 m_GroupID; // 0x90
    ::RPG::Client::MappingInfoShowType m_MappingInfoShowType; // 0x94
    ::UnityEngine::Vector3 m_MapRowPosition; // 0x98
    ::System::UInt32 m_InstanceId; // 0xA4
    ::UnityEngine::Vector2 m_PositionInAreaMap; // 0xA8
    ::System::Int32 m_AreaID; // 0xB0
    ::UnityEngine::Vector3 m_MapRotation; // 0xB4
    ::System::UInt32 m_NearestTeleportMappingInfoID; // 0xC0
    ::System::Int32 m_MapLayer; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE960E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MapMappingInfoData* (*)(::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE960F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MapMappingInfoData* Create(::RPG::Client::MapDataKey* a1, ::System::UInt32 a2, ::RPG::Client::MapPropDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapMappingInfoData* (*)(::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::MapMappingInfoData* (*)(::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xE961BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::MapMappingInfoData* Create_2(::RPG::Client::MapDataKey* a1, ::System::UInt32 a2, ::RPG::Client::MapNpcDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapMappingInfoData* (*)(::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Create_3 = ::RPG::Client::MapMappingInfoData* (*)(::RPG::Client::MapDataKey*, ::System::UInt32, ::CPEOABDNMOM*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0xE961F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::RPG::Client::MapMappingInfoData* Create_3(::RPG::Client::MapDataKey* a1, ::System::UInt32 a2, ::CPEOABDNMOM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapMappingInfoData* (*)(::RPG::Client::MapDataKey*, ::System::UInt32, ::CPEOABDNMOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_CREATE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateChest = ::RPG::Client::MapMappingInfoData* (*)(::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapPropDef*, ::RPG::Client::FindChestData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateChest { static constexpr ::std::uintptr_t rva = 0xE962390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateChest"; using Fn = Fn_CreateChest; };
    static ::RPG::Client::MapMappingInfoData* CreateChest(::RPG::Client::MapDataKey* a1, ::System::UInt32 a2, ::RPG::Client::MapPropDef* a3, ::RPG::Client::FindChestData* a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_CREATECHEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapMappingInfoData* (*)(::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapPropDef*, ::RPG::Client::FindChestData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_CREATECHEST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_InitMapMappingInfoData = ::System::Void (*)(void*, ::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_m_InitMapMappingInfoData { static constexpr ::std::uintptr_t rva = 0xE960FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapMappingInfoData"; using Fn = Fn_m_InitMapMappingInfoData; };
    ::System::Void m_InitMapMappingInfoData(::RPG::Client::MapDataKey* a1, ::System::UInt32 a2, ::RPG::Client::MapPropDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_INITMAPMAPPINGINFODATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_INITMAPMAPPINGINFODATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitMapMappingInfoData_2 = ::System::Void (*)(void*, ::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_m_InitMapMappingInfoData_2 { static constexpr ::std::uintptr_t rva = 0xE961C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapMappingInfoData"; using Fn = Fn_m_InitMapMappingInfoData_2; };
    ::System::Void m_InitMapMappingInfoData_2(::RPG::Client::MapDataKey* a1, ::System::UInt32 a2, ::RPG::Client::MapNpcDef* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_INITMAPMAPPINGINFODATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_INITMAPMAPPINGINFODATA_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitMapMappingInfoData_3 = ::System::Void (*)(void*, ::RPG::Client::MapDataKey*, ::System::UInt32, ::CPEOABDNMOM*, const ::MethodInfo*);
    struct Hook_m_InitMapMappingInfoData_3 { static constexpr ::std::uintptr_t rva = 0xE962000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapMappingInfoData"; using Fn = Fn_m_InitMapMappingInfoData_3; };
    ::System::Void m_InitMapMappingInfoData_3(::RPG::Client::MapDataKey* a1, ::System::UInt32 a2, ::CPEOABDNMOM* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_INITMAPMAPPINGINFODATA_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDataKey*, ::System::UInt32, ::CPEOABDNMOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_INITMAPMAPPINGINFODATA_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InitChestMapMappingInfoData = ::System::Void (*)(void*, ::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapPropDef*, ::RPG::Client::FindChestData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitChestMapMappingInfoData { static constexpr ::std::uintptr_t rva = 0xE962470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitChestMapMappingInfoData"; using Fn = Fn_m_InitChestMapMappingInfoData; };
    ::System::Void m_InitChestMapMappingInfoData(::RPG::Client::MapDataKey* a1, ::System::UInt32 a2, ::RPG::Client::MapPropDef* a3, ::RPG::Client::FindChestData* a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_INITCHESTMAPMAPPINGINFODATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDataKey*, ::System::UInt32, ::RPG::Client::MapPropDef*, ::RPG::Client::FindChestData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_INITCHESTMAPMAPPINGINFODATA_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_EntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntranceID { static constexpr ::std::uintptr_t rva = 0xE963170u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_EntranceID"; using Fn = Fn_get_EntranceID; };
    ::System::UInt32 get_EntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_ENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_ENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntranceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_PlaneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneID { static constexpr ::std::uintptr_t rva = 0xE9631C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaneID"; using Fn = Fn_get_PlaneID; };
    ::System::UInt32 get_PlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_PLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_PLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xE963210u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FloorID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_IsOnlinePlayRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xE963260u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsOnlinePlayRoom"; using Fn = Fn_get_IsOnlinePlayRoom; };
    ::System::Boolean get_IsOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_ISONLINEPLAYROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_ISONLINEPLAYROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsOnlinePlayRoom() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_IdentificationID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IdentificationID { static constexpr ::std::uintptr_t rva = 0xE9632B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IdentificationID"; using Fn = Fn_get_IdentificationID; };
    ::System::UInt32 get_IdentificationID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_IDENTIFICATIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_IDENTIFICATIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTracking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTracking { static constexpr ::std::uintptr_t rva = 0xE9632F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTracking"; using Fn = Fn_get_IsTracking; };
    ::System::Boolean get_IsTracking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_ISTRACKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_ISTRACKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapData = ::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapData { static constexpr ::std::uintptr_t rva = 0xE963390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapData"; using Fn = Fn_get_MapData; };
    ::RPG::Client::NavMap::IMapDataSource* get_MapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapDef = ::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapDef { static constexpr ::std::uintptr_t rva = 0xE963430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapDef"; using Fn = Fn_get_MapDef; };
    ::RPG::Client::MapDef* get_MapDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapLayer { static constexpr ::std::uintptr_t rva = 0xE9634A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MapLayer"; using Fn = Fn_get_MapLayer; };
    ::System::Int32 get_MapLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MapLayer() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_MapIconColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconColor { static constexpr ::std::uintptr_t rva = 0xE963540u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_MapIconColor"; using Fn = Fn_get_MapIconColor; };
    ::UnityEngine::Color get_MapIconColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPICONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPICONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_MapIconColor() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_MapIconType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconType { static constexpr ::std::uintptr_t rva = 0xE9635A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_MapIconType"; using Fn = Fn_get_MapIconType; };
    ::System::UInt32 get_MapIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MapIconType() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_MapIconType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapIconType { static constexpr ::std::uintptr_t rva = 0xE963720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapIconType"; using Fn = Fn_set_MapIconType; };
    ::System::Void set_MapIconType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_SET_MAPICONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_SET_MAPICONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrackSnapshot = ::RPG::Client::IMapIconTrackSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrackSnapshot { static constexpr ::std::uintptr_t rva = 0xE963770u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetTrackSnapshot"; using Fn = Fn_GetTrackSnapshot; };
    ::RPG::Client::IMapIconTrackSnapshot* GetTrackSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GETTRACKSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMapIconTrackSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GETTRACKSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IMapIconTrackSnapshot* CallVirtual_GetTrackSnapshot() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IMapIconTrackSnapshot*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_MapPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPosition { static constexpr ::std::uintptr_t rva = 0xE9637C0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_MapPosition"; using Fn = Fn_get_MapPosition; };
    ::UnityEngine::Vector3 get_MapPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_MapRawPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRawPosition { static constexpr ::std::uintptr_t rva = 0xE963820u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MapRawPosition"; using Fn = Fn_get_MapRawPosition; };
    ::UnityEngine::Vector3 get_MapRawPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPRAWPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPRAWPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapRawPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_MapRotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRotation { static constexpr ::std::uintptr_t rva = 0xE963890u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MapRotation"; using Fn = Fn_get_MapRotation; };
    ::UnityEngine::Vector3 get_MapRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapRotation() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_PropState = ::RPG::GameCore::PropState (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropState { static constexpr ::std::uintptr_t rva = 0xE963900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropState"; using Fn = Fn_get_PropState; };
    ::RPG::GameCore::PropState get_PropState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_PROPSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_PROPSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropType = ::RPG::GameCore::PropType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropType { static constexpr ::std::uintptr_t rva = 0xE963940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropType"; using Fn = Fn_get_PropType; };
    ::RPG::GameCore::PropType get_PropType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_PROPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PropType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_PROPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowType = ::RPG::Client::MappingInfoShowType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowType { static constexpr ::std::uintptr_t rva = 0xE963990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowType"; using Fn = Fn_get_ShowType; };
    ::RPG::Client::MappingInfoShowType get_ShowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_SHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MappingInfoShowType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_SHOWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoRow = ::RPG::GameCore::MappingInfoRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoRow { static constexpr ::std::uintptr_t rva = 0xE9639E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_MappingInfoRow"; using Fn = Fn_get_MappingInfoRow; };
    ::RPG::GameCore::MappingInfoRow* get_MappingInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPPINGINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MappingInfoRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPPINGINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MappingInfoRow* CallVirtual_get_MappingInfoRow() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MappingInfoRow*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_IsTeleport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTeleport { static constexpr ::std::uintptr_t rva = 0xE963A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTeleport"; using Fn = Fn_get_IsTeleport; };
    ::System::Boolean get_IsTeleport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_ISTELEPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_ISTELEPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanTeleport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTeleport { static constexpr ::std::uintptr_t rva = 0xE963AA0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_CanTeleport"; using Fn = Fn_get_CanTeleport; };
    ::System::Boolean get_CanTeleport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_CANTELEPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_CANTELEPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanTeleport() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE963D80u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE963F20u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_MapPropDef = ::RPG::Client::MapPropDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPropDef { static constexpr ::std::uintptr_t rva = 0xE9640C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapPropDef"; using Fn = Fn_get_MapPropDef; };
    ::RPG::Client::MapPropDef* get_MapPropDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPPROPDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapPropDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPPROPDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapNpcDef = ::RPG::Client::MapNpcDef* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapNpcDef { static constexpr ::std::uintptr_t rva = 0xE964100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapNpcDef"; using Fn = Fn_get_MapNpcDef; };
    ::RPG::Client::MapNpcDef* get_MapNpcDef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPNPCDEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapNpcDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPNPCDEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FindChestData = ::RPG::Client::FindChestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FindChestData { static constexpr ::std::uintptr_t rva = 0xE964140u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_FindChestData"; using Fn = Fn_get_FindChestData; };
    ::RPG::Client::FindChestData* get_FindChestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_FINDCHESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FindChestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_FINDCHESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FindChestData* CallVirtual_get_FindChestData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FindChestData*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_NearestTeleportMappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NearestTeleportMappingInfoID { static constexpr ::std::uintptr_t rva = 0xE964180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NearestTeleportMappingInfoID"; using Fn = Fn_get_NearestTeleportMappingInfoID; };
    ::System::UInt32 get_NearestTeleportMappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_NEARESTTELEPORTMAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xE9641D0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MappingInfoID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_set_MappingInfoID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xE964220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MappingInfoID"; using Fn = Fn_set_MappingInfoID; };
    ::System::Void set_MappingInfoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_SET_MAPPINGINFOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_SET_MAPPINGINFOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xE964290u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_InstanceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceId { static constexpr ::std::uintptr_t rva = 0xE9642E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_InstanceId"; using Fn = Fn_get_InstanceId; };
    ::System::UInt32 get_InstanceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InstanceId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_AreaID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xE964330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::Int32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AreaID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_SectionID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionID { static constexpr ::std::uintptr_t rva = 0xE964380u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SectionID"; using Fn = Fn_get_SectionID; };
    ::System::Int32 get_SectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_SECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_SECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SectionID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_PositionInAreaMap = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionInAreaMap { static constexpr ::std::uintptr_t rva = 0xE9643C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PositionInAreaMap"; using Fn = Fn_get_PositionInAreaMap; };
    ::UnityEngine::Vector2 get_PositionInAreaMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_POSITIONINAREAMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_POSITIONINAREAMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_PositionInAreaMap() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_SubMapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubMapID { static constexpr ::std::uintptr_t rva = 0xE964410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubMapID"; using Fn = Fn_get_SubMapID; };
    ::System::UInt32 get_SubMapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_SUBMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_SUBMAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xE964460u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_StoryLineID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xE9644B0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ContentID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_AreaData = ::RPG::Client::MapIconAreaData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaData { static constexpr ::std::uintptr_t rva = 0xE964500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaData"; using Fn = Fn_get_AreaData; };
    ::RPG::Client::MapIconAreaData* get_AreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GET_AREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapIconAreaData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GET_AREADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetNPCMapIconType = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetNPCMapIconType { static constexpr ::std::uintptr_t rva = 0xE9630B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNPCMapIconType"; using Fn = Fn_m_SetNPCMapIconType; };
    ::System::Void m_SetNPCMapIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_SETNPCMAPICONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_SETNPCMAPICONTYPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateMapIconAreaData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateMapIconAreaData { static constexpr ::std::uintptr_t rva = 0xE962C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMapIconAreaData"; using Fn = Fn_m_UpdateMapIconAreaData; };
    ::System::Void m_UpdateMapIconAreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_UPDATEMAPICONAREADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_UPDATEMAPICONAREADATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateMapIconAreaData_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateMapIconAreaData_2 { static constexpr ::std::uintptr_t rva = 0xE9646B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMapIconAreaData"; using Fn = Fn_m_UpdateMapIconAreaData_2; };
    ::System::Void m_UpdateMapIconAreaData_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_UPDATEMAPICONAREADATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_UPDATEMAPICONAREADATA_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OverrideByAnchor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OverrideByAnchor { static constexpr ::std::uintptr_t rva = 0xE962CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OverrideByAnchor"; using Fn = Fn_m_OverrideByAnchor; };
    ::System::Void m_OverrideByAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_OVERRIDEBYANCHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_OVERRIDEBYANCHOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAnchorInfo = ::RPG::Client::MapAnchorDef* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAnchorInfo { static constexpr ::std::uintptr_t rva = 0xE964820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAnchorInfo"; using Fn = Fn_m_GetAnchorInfo; };
    ::RPG::Client::MapAnchorDef* m_GetAnchorInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_GETANCHORINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapAnchorDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_GETANCHORINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitModifier = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitModifier { static constexpr ::std::uintptr_t rva = 0xE962E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitModifier"; using Fn = Fn_m_InitModifier; };
    ::System::Void m_InitModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPMAPPINGINFODATA_INITMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPMAPPINGINFODATA_INITMODIFIER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapMappingInfoData) == 0xC8, "MapMappingInfoData size mismatch");
static_assert(offsetof(MapMappingInfoData, m_MapEntryRow) == 0x10, "MapMappingInfoData.m_MapEntryRow offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_AreaData) == 0x18, "MapMappingInfoData.m_AreaData offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_MappingInfoRow) == 0x20, "MapMappingInfoData.m_MappingInfoRow offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_MapDataKey) == 0x28, "MapMappingInfoData.m_MapDataKey offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_FindChestData) == 0x30, "MapMappingInfoData.m_FindChestData offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_MapPropDef) == 0x38, "MapMappingInfoData.m_MapPropDef offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_AnchorKey) == 0x40, "MapMappingInfoData.m_AnchorKey offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_Modifier) == 0x48, "MapMappingInfoData.m_Modifier offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_MapNpcDef) == 0x50, "MapMappingInfoData.m_MapNpcDef offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_MapPosition) == 0x58, "MapMappingInfoData.m_MapPosition offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_MapIconColor) == 0x64, "MapMappingInfoData.m_MapIconColor offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_PropState) == 0x74, "MapMappingInfoData.m_PropState offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_IdentificationID) == 0x78, "MapMappingInfoData.m_IdentificationID offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_SectionID) == 0x7C, "MapMappingInfoData.m_SectionID offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_PropType) == 0x80, "MapMappingInfoData.m_PropType offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_MapIconType) == 0x84, "MapMappingInfoData.m_MapIconType offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_MappingInfoID) == 0x88, "MapMappingInfoData.m_MappingInfoID offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_SubMapID) == 0x8C, "MapMappingInfoData.m_SubMapID offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_GroupID) == 0x90, "MapMappingInfoData.m_GroupID offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_MappingInfoShowType) == 0x94, "MapMappingInfoData.m_MappingInfoShowType offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_MapRowPosition) == 0x98, "MapMappingInfoData.m_MapRowPosition offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_InstanceId) == 0xA4, "MapMappingInfoData.m_InstanceId offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_PositionInAreaMap) == 0xA8, "MapMappingInfoData.m_PositionInAreaMap offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_AreaID) == 0xB0, "MapMappingInfoData.m_AreaID offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_MapRotation) == 0xB4, "MapMappingInfoData.m_MapRotation offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_NearestTeleportMappingInfoID) == 0xC0, "MapMappingInfoData.m_NearestTeleportMappingInfoID offset mismatch");
static_assert(offsetof(MapMappingInfoData, m_MapLayer) == 0xC4, "MapMappingInfoData.m_MapLayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
