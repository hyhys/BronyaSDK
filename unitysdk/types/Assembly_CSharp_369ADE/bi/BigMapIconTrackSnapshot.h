#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0xDA770C0)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_CREATE_OFFSET UNITYSDK_OFFSET(0xDA76660)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_INITCARTOGRAPHERIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xDA770D0)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xDA77890)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xDA778A0)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xDA778B0)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xDA778C0)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xDA778D0)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_FLOORID_OFFSET UNITYSDK_OFFSET(0xDA778E0)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xDA778F0)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_AREAID_OFFSET UNITYSDK_OFFSET(0xDA77900)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xDA77910)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xDA77920)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xDA77930)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xDA77940)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_ISONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xDA77950)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_ISONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xDA77960)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_CARTOGRAPHERIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xDA77970)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_CARTOGRAPHERIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xDA77980)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_MAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xDA77990)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_MAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xDA779A0)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_MAPICONCOLOR_OFFSET UNITYSDK_OFFSET(0xDA779B0)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_MAPICONCOLOR_OFFSET UNITYSDK_OFFSET(0xDA779C0)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_ISINCURRENTSCENE_OFFSET UNITYSDK_OFFSET(0xDA779D0)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_ISSHOWINCURRENTSCENE_OFFSET UNITYSDK_OFFSET(0xDA77A60)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_MAPPOSITION_OFFSET UNITYSDK_OFFSET(0xDA77AE0)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_MAPPOSITION_OFFSET UNITYSDK_OFFSET(0xDA77B00)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDA77B10)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xDA77B20)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_ISAUTOCANCELTRACK_OFFSET UNITYSDK_OFFSET(0xDA77B30)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_ISAUTOCANCELTRACK_OFFSET UNITYSDK_OFFSET(0xDA77B40)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GETWAYPOINTCONNECTINFO_OFFSET UNITYSDK_OFFSET(0xDA77B50)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_EQUALS_OFFSET UNITYSDK_OFFSET(0xDA77D40)
#define RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xDA77F10)

namespace RPG::Client {
namespace offsets {
struct BigMapIconTrackSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65531u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CartographerIdentifier_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StoryLineID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ContentID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CreateTimeStamp_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MapIconType_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MapPosition_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsOnlinePlayRoom_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsAutoCancelTrack_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_InstanceId_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_FloorID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AreaID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MapIconColor_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA770C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA76660u;
    static constexpr ::std::uintptr_t kRva_m_InitCartographerIdentifier = 0xDA770D0u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xDA77890u;
    static constexpr ::std::uintptr_t kRva_set_StoryLineID = 0xDA778A0u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xDA778B0u;
    static constexpr ::std::uintptr_t kRva_set_ContentID = 0xDA778C0u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xDA778D0u;
    static constexpr ::std::uintptr_t kRva_set_FloorID = 0xDA778E0u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xDA778F0u;
    static constexpr ::std::uintptr_t kRva_set_AreaID = 0xDA77900u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xDA77910u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xDA77920u;
    static constexpr ::std::uintptr_t kRva_get_InstanceId = 0xDA77930u;
    static constexpr ::std::uintptr_t kRva_set_InstanceId = 0xDA77940u;
    static constexpr ::std::uintptr_t kRva_get_IsOnlinePlayRoom = 0xDA77950u;
    static constexpr ::std::uintptr_t kRva_set_IsOnlinePlayRoom = 0xDA77960u;
    static constexpr ::std::uintptr_t kRva_get_CartographerIdentifier = 0xDA77970u;
    static constexpr int kSlot_get_CartographerIdentifier = 4;
    static constexpr ::std::uintptr_t kRva_set_CartographerIdentifier = 0xDA77980u;
    static constexpr ::std::uintptr_t kRva_get_MapIconType = 0xDA77990u;
    static constexpr int kSlot_get_MapIconType = 5;
    static constexpr ::std::uintptr_t kRva_set_MapIconType = 0xDA779A0u;
    static constexpr ::std::uintptr_t kRva_get_MapIconColor = 0xDA779B0u;
    static constexpr int kSlot_get_MapIconColor = 6;
    static constexpr ::std::uintptr_t kRva_set_MapIconColor = 0xDA779C0u;
    static constexpr ::std::uintptr_t kRva_get_IsInCurrentScene = 0xDA779D0u;
    static constexpr int kSlot_get_IsInCurrentScene = 7;
    static constexpr ::std::uintptr_t kRva_get_IsShowInCurrentScene = 0xDA77A60u;
    static constexpr int kSlot_get_IsShowInCurrentScene = 8;
    static constexpr ::std::uintptr_t kRva_get_MapPosition = 0xDA77AE0u;
    static constexpr int kSlot_get_MapPosition = 12;
    static constexpr ::std::uintptr_t kRva_set_MapPosition = 0xDA77B00u;
    static constexpr ::std::uintptr_t kRva_get_CreateTimeStamp = 0xDA77B10u;
    static constexpr int kSlot_get_CreateTimeStamp = 11;
    static constexpr ::std::uintptr_t kRva_set_CreateTimeStamp = 0xDA77B20u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoCancelTrack = 0xDA77B30u;
    static constexpr int kSlot_get_IsAutoCancelTrack = 10;
    static constexpr ::std::uintptr_t kRva_set_IsAutoCancelTrack = 0xDA77B40u;
    static constexpr ::std::uintptr_t kRva_GetWaypointConnectInfo = 0xDA77B50u;
    static constexpr int kSlot_GetWaypointConnectInfo = 9;
    static constexpr ::std::uintptr_t kRva_Equals = 0xDA77D40u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xDA77F10u;
    static constexpr int kSlot_Equals_2 = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BigMapIconTrackSnapshot_TypeDefinitionIndex = 65531u;
#pragma pack(push, 1)
class BigMapIconTrackSnapshot : public ::Il2CppObject {
public:
    ::RPG::Client::NavMap::ICartographerIdentifier* m_CartographerIdentifier_k_u_BackingField; // 0x10
    ::System::UInt32 m_StoryLineID_k_u_BackingField; // 0x18
    ::System::UInt32 m_ContentID_k_u_BackingField; // 0x1C
    ::System::UInt64 m_CreateTimeStamp_k_u_BackingField; // 0x20
    ::System::UInt32 m_MapIconType_k_u_BackingField; // 0x28
    ::UnityEngine::Vector3 m_MapPosition_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsOnlinePlayRoom_k_u_BackingField; // 0x38
    ::System::Boolean m_IsAutoCancelTrack_k_u_BackingField; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::UInt32 m_InstanceId_k_u_BackingField; // 0x3C
    ::System::UInt32 m_FloorID_k_u_BackingField; // 0x40
    ::System::UInt32 m_AreaID_k_u_BackingField; // 0x44
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x48
    ::UnityEngine::Color m_MapIconColor_k_u_BackingField; // 0x4C
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA770C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BigMapIconTrackSnapshot* (*)(::RPG::Client::IBigMapIcon*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA76660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BigMapIconTrackSnapshot* Create(::RPG::Client::IBigMapIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BigMapIconTrackSnapshot* (*)(::RPG::Client::IBigMapIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitCartographerIdentifier = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCartographerIdentifier { static constexpr ::std::uintptr_t rva = 0xDA770D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCartographerIdentifier"; using Fn = Fn_m_InitCartographerIdentifier; };
    ::System::Void m_InitCartographerIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_INITCARTOGRAPHERIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_INITCARTOGRAPHERIDENTIFIER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xDA77890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryLineID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StoryLineID { static constexpr ::std::uintptr_t rva = 0xDA778A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryLineID"; using Fn = Fn_set_StoryLineID; };
    ::System::Void set_StoryLineID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_STORYLINEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_STORYLINEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xDA778B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ContentID { static constexpr ::std::uintptr_t rva = 0xDA778C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentID"; using Fn = Fn_set_ContentID; };
    ::System::Void set_ContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_CONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_CONTENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xDA778D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FloorID { static constexpr ::std::uintptr_t rva = 0xDA778E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorID"; using Fn = Fn_set_FloorID; };
    ::System::Void set_FloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_FLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_FLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xDA778F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaID { static constexpr ::std::uintptr_t rva = 0xDA77900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaID"; using Fn = Fn_set_AreaID; };
    ::System::Void set_AreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_AREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_AREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xDA77910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xDA77920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceId { static constexpr ::std::uintptr_t rva = 0xDA77930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceId"; using Fn = Fn_get_InstanceId; };
    ::System::UInt32 get_InstanceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_INSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_INSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceId { static constexpr ::std::uintptr_t rva = 0xDA77940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceId"; using Fn = Fn_set_InstanceId; };
    ::System::Void set_InstanceId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_INSTANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_INSTANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOnlinePlayRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xDA77950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOnlinePlayRoom"; using Fn = Fn_get_IsOnlinePlayRoom; };
    ::System::Boolean get_IsOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_ISONLINEPLAYROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_ISONLINEPLAYROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOnlinePlayRoom = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xDA77960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOnlinePlayRoom"; using Fn = Fn_set_IsOnlinePlayRoom; };
    ::System::Void set_IsOnlinePlayRoom(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_ISONLINEPLAYROOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_ISONLINEPLAYROOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CartographerIdentifier = ::RPG::Client::NavMap::ICartographerIdentifier* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CartographerIdentifier { static constexpr ::std::uintptr_t rva = 0xDA77970u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CartographerIdentifier"; using Fn = Fn_get_CartographerIdentifier; };
    ::RPG::Client::NavMap::ICartographerIdentifier* get_CartographerIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_CARTOGRAPHERIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ICartographerIdentifier* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_CARTOGRAPHERIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::ICartographerIdentifier* CallVirtual_get_CartographerIdentifier() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::ICartographerIdentifier*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CartographerIdentifier = ::System::Void (*)(void*, ::RPG::Client::NavMap::ICartographerIdentifier*, const ::MethodInfo*);
    struct Hook_set_CartographerIdentifier { static constexpr ::std::uintptr_t rva = 0xDA77980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CartographerIdentifier"; using Fn = Fn_set_CartographerIdentifier; };
    ::System::Void set_CartographerIdentifier(::RPG::Client::NavMap::ICartographerIdentifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_CARTOGRAPHERIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::ICartographerIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_CARTOGRAPHERIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapIconType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconType { static constexpr ::std::uintptr_t rva = 0xDA77990u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MapIconType"; using Fn = Fn_get_MapIconType; };
    ::System::UInt32 get_MapIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_MAPICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_MAPICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MapIconType() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_MapIconType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapIconType { static constexpr ::std::uintptr_t rva = 0xDA779A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapIconType"; using Fn = Fn_set_MapIconType; };
    ::System::Void set_MapIconType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_MAPICONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_MAPICONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapIconColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconColor { static constexpr ::std::uintptr_t rva = 0xDA779B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MapIconColor"; using Fn = Fn_get_MapIconColor; };
    ::UnityEngine::Color get_MapIconColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_MAPICONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_MAPICONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_MapIconColor() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_MapIconColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_MapIconColor { static constexpr ::std::uintptr_t rva = 0xDA779C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapIconColor"; using Fn = Fn_set_MapIconColor; };
    ::System::Void set_MapIconColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_MAPICONCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_MAPICONCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInCurrentScene = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInCurrentScene { static constexpr ::std::uintptr_t rva = 0xDA779D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsInCurrentScene"; using Fn = Fn_get_IsInCurrentScene; };
    ::System::Boolean get_IsInCurrentScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_ISINCURRENTSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_ISINCURRENTSCENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInCurrentScene() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsShowInCurrentScene = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowInCurrentScene { static constexpr ::std::uintptr_t rva = 0xDA77A60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsShowInCurrentScene"; using Fn = Fn_get_IsShowInCurrentScene; };
    ::System::Boolean get_IsShowInCurrentScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_ISSHOWINCURRENTSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_ISSHOWINCURRENTSCENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowInCurrentScene() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MapPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPosition { static constexpr ::std::uintptr_t rva = 0xDA77AE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MapPosition"; using Fn = Fn_get_MapPosition; };
    ::UnityEngine::Vector3 get_MapPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_MAPPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_MAPPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_MapPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_MapPosition { static constexpr ::std::uintptr_t rva = 0xDA77B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapPosition"; using Fn = Fn_set_MapPosition; };
    ::System::Void set_MapPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_MAPPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_MAPPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CreateTimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateTimeStamp { static constexpr ::std::uintptr_t rva = 0xDA77B10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CreateTimeStamp"; using Fn = Fn_get_CreateTimeStamp; };
    ::System::UInt64 get_CreateTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_CREATETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_CREATETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_CreateTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_CreateTimeStamp = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_CreateTimeStamp { static constexpr ::std::uintptr_t rva = 0xDA77B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CreateTimeStamp"; using Fn = Fn_set_CreateTimeStamp; };
    ::System::Void set_CreateTimeStamp(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_CREATETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_CREATETIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAutoCancelTrack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoCancelTrack { static constexpr ::std::uintptr_t rva = 0xDA77B30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsAutoCancelTrack"; using Fn = Fn_get_IsAutoCancelTrack; };
    ::System::Boolean get_IsAutoCancelTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_ISAUTOCANCELTRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GET_ISAUTOCANCELTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAutoCancelTrack() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_IsAutoCancelTrack = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAutoCancelTrack { static constexpr ::std::uintptr_t rva = 0xDA77B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAutoCancelTrack"; using Fn = Fn_set_IsAutoCancelTrack; };
    ::System::Void set_IsAutoCancelTrack(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_ISAUTOCANCELTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_SET_ISAUTOCANCELTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWaypointConnectInfo = ::ADLNNPBDDIH* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWaypointConnectInfo { static constexpr ::std::uintptr_t rva = 0xDA77B50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetWaypointConnectInfo"; using Fn = Fn_GetWaypointConnectInfo; };
    ::ADLNNPBDDIH* GetWaypointConnectInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GETWAYPOINTCONNECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADLNNPBDDIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_GETWAYPOINTCONNECTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ADLNNPBDDIH* CallVirtual_GetWaypointConnectInfo() {
        return ::unitysdk::invoke_virtual<::ADLNNPBDDIH*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::BigMapIconTrackSnapshot*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xDA77D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::BigMapIconTrackSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::BigMapIconTrackSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::IMapIconTrackSnapshot*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xDA77F10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::IMapIconTrackSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IMapIconTrackSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BIGMAPICONTRACKSNAPSHOT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::IMapIconTrackSnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BigMapIconTrackSnapshot) == 0x60, "BigMapIconTrackSnapshot size mismatch");
static_assert(offsetof(BigMapIconTrackSnapshot, m_CartographerIdentifier_k_u_BackingField) == 0x10, "BigMapIconTrackSnapshot.m_CartographerIdentifier_k_u_BackingField offset mismatch");
static_assert(offsetof(BigMapIconTrackSnapshot, m_StoryLineID_k_u_BackingField) == 0x18, "BigMapIconTrackSnapshot.m_StoryLineID_k_u_BackingField offset mismatch");
static_assert(offsetof(BigMapIconTrackSnapshot, m_ContentID_k_u_BackingField) == 0x1C, "BigMapIconTrackSnapshot.m_ContentID_k_u_BackingField offset mismatch");
static_assert(offsetof(BigMapIconTrackSnapshot, m_CreateTimeStamp_k_u_BackingField) == 0x20, "BigMapIconTrackSnapshot.m_CreateTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(BigMapIconTrackSnapshot, m_MapIconType_k_u_BackingField) == 0x28, "BigMapIconTrackSnapshot.m_MapIconType_k_u_BackingField offset mismatch");
static_assert(offsetof(BigMapIconTrackSnapshot, m_MapPosition_k_u_BackingField) == 0x2C, "BigMapIconTrackSnapshot.m_MapPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(BigMapIconTrackSnapshot, m_IsOnlinePlayRoom_k_u_BackingField) == 0x38, "BigMapIconTrackSnapshot.m_IsOnlinePlayRoom_k_u_BackingField offset mismatch");
static_assert(offsetof(BigMapIconTrackSnapshot, m_IsAutoCancelTrack_k_u_BackingField) == 0x39, "BigMapIconTrackSnapshot.m_IsAutoCancelTrack_k_u_BackingField offset mismatch");
static_assert(offsetof(BigMapIconTrackSnapshot, m_InstanceId_k_u_BackingField) == 0x3C, "BigMapIconTrackSnapshot.m_InstanceId_k_u_BackingField offset mismatch");
static_assert(offsetof(BigMapIconTrackSnapshot, m_FloorID_k_u_BackingField) == 0x40, "BigMapIconTrackSnapshot.m_FloorID_k_u_BackingField offset mismatch");
static_assert(offsetof(BigMapIconTrackSnapshot, m_AreaID_k_u_BackingField) == 0x44, "BigMapIconTrackSnapshot.m_AreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(BigMapIconTrackSnapshot, m_GroupID_k_u_BackingField) == 0x48, "BigMapIconTrackSnapshot.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(BigMapIconTrackSnapshot, m_MapIconColor_k_u_BackingField) == 0x4C, "BigMapIconTrackSnapshot.m_MapIconColor_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
