#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_CTOR_OFFSET UNITYSDK_OFFSET(0xF6ABF10)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_CREATE_OFFSET UNITYSDK_OFFSET(0xF6ABCA0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_INITMAPICONDATA_OFFSET UNITYSDK_OFFSET(0xF6ABFB0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_INITENTITYTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF6AC190)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SETAUTOCANCELTRACK_OFFSET UNITYSDK_OFFSET(0xF6AC640)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xF6AC690)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xF6AC6A0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xF6AC6B0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xF6AC6C0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPLAYER_OFFSET UNITYSDK_OFFSET(0xF6AC6D0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPLAYER_OFFSET UNITYSDK_OFFSET(0xF6AC6E0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF6AC6F0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF6AC700)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xF6AC710)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xF6AC720)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_POSITIONINAREAMAP_OFFSET UNITYSDK_OFFSET(0xF6AC730)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_POSITIONINAREAMAP_OFFSET UNITYSDK_OFFSET(0xF6AC740)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPPOSITION_OFFSET UNITYSDK_OFFSET(0xF6AC750)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPPOSITION_OFFSET UNITYSDK_OFFSET(0xF6AC770)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPRAWPOSITION_OFFSET UNITYSDK_OFFSET(0xF6AC780)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPRAWPOSITION_OFFSET UNITYSDK_OFFSET(0xF6AC7A0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPROTATION_OFFSET UNITYSDK_OFFSET(0xF6AC7B0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPROTATION_OFFSET UNITYSDK_OFFSET(0xF6AC7D0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xF6AC7E0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xF6AC7F0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xF6AC800)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xF6AC810)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_ISONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xF6AC820)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_ISONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xF6AC830)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_ENTRANCEID_OFFSET UNITYSDK_OFFSET(0xF6AC840)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_ENTRANCEID_OFFSET UNITYSDK_OFFSET(0xF6AC850)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xF6AC860)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_FLOORID_OFFSET UNITYSDK_OFFSET(0xF6AC870)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xF6AC880)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xF6AC890)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xF6AC8A0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPPINGINFOROW_OFFSET UNITYSDK_OFFSET(0xF6AC8F0)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPPINGINFOROW_OFFSET UNITYSDK_OFFSET(0xF6AC900)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPICONCOLOR_OFFSET UNITYSDK_OFFSET(0xF6AC910)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF6AC920)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF6AC990)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GETTRACKSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xF6ACA00)
#define RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPDATA_OFFSET UNITYSDK_OFFSET(0xF6AC510)

namespace RPG::Client {
namespace offsets {
struct TempShowBigMapEntityIcon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65554u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MappingInfoRow_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MapIconType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PositionInAreaMap_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_EntranceID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_SectionID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MapPosition_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_StoryLineID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_MapRawPosition_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_MapLayer_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_InstanceId_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_FloorID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ContentID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_MapRotation_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_MapIconColor_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_IsAutoCancelTrack = 0x7Cu;
    static constexpr ::std::size_t kField_m_IsOnlinePlayRoom_k_u_BackingField = 0x7Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6ABF10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF6ABCA0u;
    static constexpr ::std::uintptr_t kRva_m_InitMapIconData = 0xF6ABFB0u;
    static constexpr ::std::uintptr_t kRva_m_InitEntityTransform = 0xF6AC190u;
    static constexpr ::std::uintptr_t kRva_SetAutoCancelTrack = 0xF6AC640u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xF6AC690u;
    static constexpr int kSlot_get_AreaID = 4;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xF6AC6A0u;
    static constexpr ::std::uintptr_t kRva_get_SectionID = 0xF6AC6B0u;
    static constexpr int kSlot_get_SectionID = 5;
    static constexpr ::std::uintptr_t kRva_set_SectionID = 0xF6AC6C0u;
    static constexpr ::std::uintptr_t kRva_get_MapLayer = 0xF6AC6D0u;
    static constexpr int kSlot_get_MapLayer = 6;
    static constexpr ::std::uintptr_t kRva_set_MapLayer = 0xF6AC6E0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xF6AC6F0u;
    static constexpr int kSlot_get_GroupID = 7;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xF6AC700u;
    static constexpr ::std::uintptr_t kRva_get_InstanceId = 0xF6AC710u;
    static constexpr int kSlot_get_InstanceId = 8;
    static constexpr ::std::uintptr_t kRva_set_InstanceId = 0xF6AC720u;
    static constexpr ::std::uintptr_t kRva_get_PositionInAreaMap = 0xF6AC730u;
    static constexpr int kSlot_get_PositionInAreaMap = 9;
    static constexpr ::std::uintptr_t kRva_set_PositionInAreaMap = 0xF6AC740u;
    static constexpr ::std::uintptr_t kRva_get_MapPosition = 0xF6AC750u;
    static constexpr int kSlot_get_MapPosition = 24;
    static constexpr ::std::uintptr_t kRva_set_MapPosition = 0xF6AC770u;
    static constexpr ::std::uintptr_t kRva_get_MapRawPosition = 0xF6AC780u;
    static constexpr int kSlot_get_MapRawPosition = 11;
    static constexpr ::std::uintptr_t kRva_set_MapRawPosition = 0xF6AC7A0u;
    static constexpr ::std::uintptr_t kRva_get_MapRotation = 0xF6AC7B0u;
    static constexpr int kSlot_get_MapRotation = 12;
    static constexpr ::std::uintptr_t kRva_set_MapRotation = 0xF6AC7D0u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xF6AC7E0u;
    static constexpr int kSlot_get_StoryLineID = 13;
    static constexpr ::std::uintptr_t kRva_set_StoryLineID = 0xF6AC7F0u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xF6AC800u;
    static constexpr int kSlot_get_ContentID = 14;
    static constexpr ::std::uintptr_t kRva_set_ContentID = 0xF6AC810u;
    static constexpr ::std::uintptr_t kRva_get_IsOnlinePlayRoom = 0xF6AC820u;
    static constexpr int kSlot_get_IsOnlinePlayRoom = 15;
    static constexpr ::std::uintptr_t kRva_set_IsOnlinePlayRoom = 0xF6AC830u;
    static constexpr ::std::uintptr_t kRva_get_EntranceID = 0xF6AC840u;
    static constexpr int kSlot_get_EntranceID = 16;
    static constexpr ::std::uintptr_t kRva_set_EntranceID = 0xF6AC850u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xF6AC860u;
    static constexpr int kSlot_get_FloorID = 17;
    static constexpr ::std::uintptr_t kRva_set_FloorID = 0xF6AC870u;
    static constexpr ::std::uintptr_t kRva_get_MapIconType = 0xF6AC880u;
    static constexpr int kSlot_get_MapIconType = 18;
    static constexpr ::std::uintptr_t kRva_set_MapIconType = 0xF6AC890u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xF6AC8A0u;
    static constexpr int kSlot_get_MappingInfoID = 19;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoRow = 0xF6AC8F0u;
    static constexpr int kSlot_get_MappingInfoRow = 20;
    static constexpr ::std::uintptr_t kRva_set_MappingInfoRow = 0xF6AC900u;
    static constexpr ::std::uintptr_t kRva_get_MapIconColor = 0xF6AC910u;
    static constexpr int kSlot_get_MapIconColor = 21;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF6AC920u;
    static constexpr int kSlot_get_Name = 22;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF6AC990u;
    static constexpr int kSlot_get_Desc = 23;
    static constexpr ::std::uintptr_t kRva_GetTrackSnapshot = 0xF6ACA00u;
    static constexpr int kSlot_GetTrackSnapshot = 25;
    static constexpr ::std::uintptr_t kRva_get_MapData = 0xF6AC510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TempShowBigMapEntityIcon_TypeDefinitionIndex = 65554u;
#pragma pack(push, 1)
class TempShowBigMapEntityIcon : public ::Il2CppObject {
public:
    ::RPG::GameCore::MappingInfoRow* m_MappingInfoRow_k_u_BackingField; // 0x10
    ::System::UInt32 m_MapIconType_k_u_BackingField; // 0x18
    ::UnityEngine::Vector2 m_PositionInAreaMap_k_u_BackingField; // 0x1C
    ::System::UInt32 m_EntranceID_k_u_BackingField; // 0x24
    ::System::Int32 m_SectionID_k_u_BackingField; // 0x28
    ::UnityEngine::Vector3 m_MapPosition_k_u_BackingField; // 0x2C
    ::System::UInt32 m_StoryLineID_k_u_BackingField; // 0x38
    ::System::Int32 m_AreaID_k_u_BackingField; // 0x3C
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x40
    ::UnityEngine::Vector3 m_MapRawPosition_k_u_BackingField; // 0x44
    ::System::Int32 m_MapLayer_k_u_BackingField; // 0x50
    ::System::UInt32 m_InstanceId_k_u_BackingField; // 0x54
    ::System::UInt32 m_FloorID_k_u_BackingField; // 0x58
    ::System::UInt32 m_ContentID_k_u_BackingField; // 0x5C
    ::UnityEngine::Vector3 m_MapRotation_k_u_BackingField; // 0x60
    ::UnityEngine::Color m_MapIconColor_k_u_BackingField; // 0x6C
    ::System::Boolean m_IsAutoCancelTrack; // 0x7C
    ::System::Boolean m_IsOnlinePlayRoom_k_u_BackingField; // 0x7D
    ::std::uint8_t _tail_pad_0x7E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6ABF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TempShowBigMapEntityIcon* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF6ABCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TempShowBigMapEntityIcon* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TempShowBigMapEntityIcon* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_m_InitMapIconData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMapIconData { static constexpr ::std::uintptr_t rva = 0xF6ABFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMapIconData"; using Fn = Fn_m_InitMapIconData; };
    ::System::Void m_InitMapIconData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_INITMAPICONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_INITMAPICONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEntityTransform = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEntityTransform { static constexpr ::std::uintptr_t rva = 0xF6AC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEntityTransform"; using Fn = Fn_m_InitEntityTransform; };
    ::System::Boolean m_InitEntityTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_INITENTITYTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_INITENTITYTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoCancelTrack = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoCancelTrack { static constexpr ::std::uintptr_t rva = 0xF6AC640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoCancelTrack"; using Fn = Fn_SetAutoCancelTrack; };
    ::System::Void SetAutoCancelTrack(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SETAUTOCANCELTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SETAUTOCANCELTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xF6AC690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::Int32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_AreaID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xF6AC6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SectionID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionID { static constexpr ::std::uintptr_t rva = 0xF6AC6B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SectionID"; using Fn = Fn_get_SectionID; };
    ::System::Int32 get_SectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_SECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_SECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_SectionID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_SectionID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SectionID { static constexpr ::std::uintptr_t rva = 0xF6AC6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SectionID"; using Fn = Fn_set_SectionID; };
    ::System::Void set_SectionID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_SECTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_SECTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapLayer { static constexpr ::std::uintptr_t rva = 0xF6AC6D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MapLayer"; using Fn = Fn_get_MapLayer; };
    ::System::Int32 get_MapLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MapLayer() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_MapLayer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MapLayer { static constexpr ::std::uintptr_t rva = 0xF6AC6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapLayer"; using Fn = Fn_set_MapLayer; };
    ::System::Void set_MapLayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xF6AC6F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_GroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xF6AC700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceId { static constexpr ::std::uintptr_t rva = 0xF6AC710u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_InstanceId"; using Fn = Fn_get_InstanceId; };
    ::System::UInt32 get_InstanceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_InstanceId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_InstanceId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceId { static constexpr ::std::uintptr_t rva = 0xF6AC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceId"; using Fn = Fn_set_InstanceId; };
    ::System::Void set_InstanceId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PositionInAreaMap = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PositionInAreaMap { static constexpr ::std::uintptr_t rva = 0xF6AC730u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_PositionInAreaMap"; using Fn = Fn_get_PositionInAreaMap; };
    ::UnityEngine::Vector2 get_PositionInAreaMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_POSITIONINAREAMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_POSITIONINAREAMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_get_PositionInAreaMap() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_PositionInAreaMap = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_PositionInAreaMap { static constexpr ::std::uintptr_t rva = 0xF6AC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PositionInAreaMap"; using Fn = Fn_set_PositionInAreaMap; };
    ::System::Void set_PositionInAreaMap(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_POSITIONINAREAMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_POSITIONINAREAMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPosition { static constexpr ::std::uintptr_t rva = 0xF6AC750u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_MapPosition"; using Fn = Fn_get_MapPosition; };
    ::UnityEngine::Vector3 get_MapPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_set_MapPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_MapPosition { static constexpr ::std::uintptr_t rva = 0xF6AC770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapPosition"; using Fn = Fn_set_MapPosition; };
    ::System::Void set_MapPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapRawPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRawPosition { static constexpr ::std::uintptr_t rva = 0xF6AC780u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MapRawPosition"; using Fn = Fn_get_MapRawPosition; };
    ::UnityEngine::Vector3 get_MapRawPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPRAWPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPRAWPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapRawPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_MapRawPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_MapRawPosition { static constexpr ::std::uintptr_t rva = 0xF6AC7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapRawPosition"; using Fn = Fn_set_MapRawPosition; };
    ::System::Void set_MapRawPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPRAWPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPRAWPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapRotation = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapRotation { static constexpr ::std::uintptr_t rva = 0xF6AC7B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MapRotation"; using Fn = Fn_get_MapRotation; };
    ::UnityEngine::Vector3 get_MapRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapRotation() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_MapRotation = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_MapRotation { static constexpr ::std::uintptr_t rva = 0xF6AC7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapRotation"; using Fn = Fn_set_MapRotation; };
    ::System::Void set_MapRotation(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xF6AC7E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_StoryLineID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_StoryLineID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StoryLineID { static constexpr ::std::uintptr_t rva = 0xF6AC7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryLineID"; using Fn = Fn_set_StoryLineID; };
    ::System::Void set_StoryLineID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_STORYLINEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_STORYLINEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xF6AC800u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ContentID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_ContentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ContentID { static constexpr ::std::uintptr_t rva = 0xF6AC810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentID"; using Fn = Fn_set_ContentID; };
    ::System::Void set_ContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_CONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_CONTENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOnlinePlayRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xF6AC820u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsOnlinePlayRoom"; using Fn = Fn_get_IsOnlinePlayRoom; };
    ::System::Boolean get_IsOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_ISONLINEPLAYROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_ISONLINEPLAYROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsOnlinePlayRoom() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_IsOnlinePlayRoom = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xF6AC830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOnlinePlayRoom"; using Fn = Fn_set_IsOnlinePlayRoom; };
    ::System::Void set_IsOnlinePlayRoom(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_ISONLINEPLAYROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_ISONLINEPLAYROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntranceID { static constexpr ::std::uintptr_t rva = 0xF6AC840u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_EntranceID"; using Fn = Fn_get_EntranceID; };
    ::System::UInt32 get_EntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_ENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_ENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntranceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_EntranceID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntranceID { static constexpr ::std::uintptr_t rva = 0xF6AC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntranceID"; using Fn = Fn_set_EntranceID; };
    ::System::Void set_EntranceID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_ENTRANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_ENTRANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xF6AC860u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FloorID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_FloorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FloorID { static constexpr ::std::uintptr_t rva = 0xF6AC870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorID"; using Fn = Fn_set_FloorID; };
    ::System::Void set_FloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_FLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_FLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapIconType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconType { static constexpr ::std::uintptr_t rva = 0xF6AC880u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_MapIconType"; using Fn = Fn_get_MapIconType; };
    ::System::UInt32 get_MapIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MapIconType() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_MapIconType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapIconType { static constexpr ::std::uintptr_t rva = 0xF6AC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapIconType"; using Fn = Fn_set_MapIconType; };
    ::System::Void set_MapIconType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPICONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPICONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xF6AC8A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MappingInfoID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_MappingInfoRow = ::RPG::GameCore::MappingInfoRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoRow { static constexpr ::std::uintptr_t rva = 0xF6AC8F0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_MappingInfoRow"; using Fn = Fn_get_MappingInfoRow; };
    ::RPG::GameCore::MappingInfoRow* get_MappingInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPPINGINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MappingInfoRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPPINGINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MappingInfoRow* CallVirtual_get_MappingInfoRow() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MappingInfoRow*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_set_MappingInfoRow = ::System::Void (*)(void*, ::RPG::GameCore::MappingInfoRow*, const ::MethodInfo*);
    struct Hook_set_MappingInfoRow { static constexpr ::std::uintptr_t rva = 0xF6AC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MappingInfoRow"; using Fn = Fn_set_MappingInfoRow; };
    ::System::Void set_MappingInfoRow(::RPG::GameCore::MappingInfoRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPPINGINFOROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MappingInfoRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_SET_MAPPINGINFOROW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapIconColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconColor { static constexpr ::std::uintptr_t rva = 0xF6AC910u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_MapIconColor"; using Fn = Fn_get_MapIconColor; };
    ::UnityEngine::Color get_MapIconColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPICONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPICONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_MapIconColor() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF6AC920u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF6AC990u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_GetTrackSnapshot = ::RPG::Client::IMapIconTrackSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrackSnapshot { static constexpr ::std::uintptr_t rva = 0xF6ACA00u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetTrackSnapshot"; using Fn = Fn_GetTrackSnapshot; };
    ::RPG::Client::IMapIconTrackSnapshot* GetTrackSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GETTRACKSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMapIconTrackSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GETTRACKSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IMapIconTrackSnapshot* CallVirtual_GetTrackSnapshot() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IMapIconTrackSnapshot*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_MapData = ::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapData { static constexpr ::std::uintptr_t rva = 0xF6AC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapData"; using Fn = Fn_get_MapData; };
    ::RPG::Client::NavMap::IMapDataSource* get_MapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::IMapDataSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPSHOWBIGMAPENTITYICON_GET_MAPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TempShowBigMapEntityIcon) == 0x80, "TempShowBigMapEntityIcon size mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_MappingInfoRow_k_u_BackingField) == 0x10, "TempShowBigMapEntityIcon.m_MappingInfoRow_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_MapIconType_k_u_BackingField) == 0x18, "TempShowBigMapEntityIcon.m_MapIconType_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_PositionInAreaMap_k_u_BackingField) == 0x1C, "TempShowBigMapEntityIcon.m_PositionInAreaMap_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_EntranceID_k_u_BackingField) == 0x24, "TempShowBigMapEntityIcon.m_EntranceID_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_SectionID_k_u_BackingField) == 0x28, "TempShowBigMapEntityIcon.m_SectionID_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_MapPosition_k_u_BackingField) == 0x2C, "TempShowBigMapEntityIcon.m_MapPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_StoryLineID_k_u_BackingField) == 0x38, "TempShowBigMapEntityIcon.m_StoryLineID_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_AreaID_k_u_BackingField) == 0x3C, "TempShowBigMapEntityIcon.m_AreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_GroupID_k_u_BackingField) == 0x40, "TempShowBigMapEntityIcon.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_MapRawPosition_k_u_BackingField) == 0x44, "TempShowBigMapEntityIcon.m_MapRawPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_MapLayer_k_u_BackingField) == 0x50, "TempShowBigMapEntityIcon.m_MapLayer_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_InstanceId_k_u_BackingField) == 0x54, "TempShowBigMapEntityIcon.m_InstanceId_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_FloorID_k_u_BackingField) == 0x58, "TempShowBigMapEntityIcon.m_FloorID_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_ContentID_k_u_BackingField) == 0x5C, "TempShowBigMapEntityIcon.m_ContentID_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_MapRotation_k_u_BackingField) == 0x60, "TempShowBigMapEntityIcon.m_MapRotation_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_MapIconColor_k_u_BackingField) == 0x6C, "TempShowBigMapEntityIcon.m_MapIconColor_k_u_BackingField offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_IsAutoCancelTrack) == 0x7C, "TempShowBigMapEntityIcon.m_IsAutoCancelTrack offset mismatch");
static_assert(offsetof(TempShowBigMapEntityIcon, m_IsOnlinePlayRoom_k_u_BackingField) == 0x7D, "TempShowBigMapEntityIcon.m_IsOnlinePlayRoom_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
