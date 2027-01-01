#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0xED8FD30)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_CREATE_OFFSET UNITYSDK_OFFSET(0xED8CC00)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_INITCARTOGRAPHERIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xED8FD40)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xED8FED0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xED8FEE0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xED8FEF0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xED8FF00)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xED8FF10)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_FLOORID_OFFSET UNITYSDK_OFFSET(0xED8FF20)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0xED8FF30)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_ENTITYID_OFFSET UNITYSDK_OFFSET(0xED8FF40)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_CARTOGRAPHERIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xED8FF50)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_CARTOGRAPHERIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xED8FF60)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_MAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xED8FF70)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_MAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xED8FF80)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_MAPICONCOLOR_OFFSET UNITYSDK_OFFSET(0xED8FF90)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_MAPICONCOLOR_OFFSET UNITYSDK_OFFSET(0xED8FFA0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_ISINCURRENTSCENE_OFFSET UNITYSDK_OFFSET(0xED8FFB0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_ISSHOWINCURRENTSCENE_OFFSET UNITYSDK_OFFSET(0xED90070)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_MAPPOSITION_OFFSET UNITYSDK_OFFSET(0xED900C0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_MAPPOSITION_OFFSET UNITYSDK_OFFSET(0xED900E0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xED900F0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xED90100)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_ISAUTOCANCELTRACK_OFFSET UNITYSDK_OFFSET(0xED90110)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GETWAYPOINTCONNECTINFO_OFFSET UNITYSDK_OFFSET(0xED90150)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_EQUALS_OFFSET UNITYSDK_OFFSET(0xED90460)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xED90610)

namespace RPG::Client::NavMap::FiveDim {
namespace offsets {
struct FiveDimIconTrackSnapshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78063u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CartographerIdentifier_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SubMapID = 0x18u;
    static constexpr ::std::size_t kField_m_MapIconType_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_CreateTimeStamp_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EntityID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MapIconColor_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_ContainerInstanceID = 0x3Cu;
    static constexpr ::std::size_t kField_m_ContentID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_MapPosition_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_StoryLineID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ContainerGroupID = 0x54u;
    static constexpr ::std::size_t kField_m_FloorID_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED8FD30u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED8CC00u;
    static constexpr ::std::uintptr_t kRva_m_InitCartographerIdentifier = 0xED8FD40u;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xED8FED0u;
    static constexpr ::std::uintptr_t kRva_set_StoryLineID = 0xED8FEE0u;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xED8FEF0u;
    static constexpr ::std::uintptr_t kRva_set_ContentID = 0xED8FF00u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xED8FF10u;
    static constexpr ::std::uintptr_t kRva_set_FloorID = 0xED8FF20u;
    static constexpr ::std::uintptr_t kRva_get_EntityID = 0xED8FF30u;
    static constexpr ::std::uintptr_t kRva_set_EntityID = 0xED8FF40u;
    static constexpr ::std::uintptr_t kRva_get_CartographerIdentifier = 0xED8FF50u;
    static constexpr int kSlot_get_CartographerIdentifier = 4;
    static constexpr ::std::uintptr_t kRva_set_CartographerIdentifier = 0xED8FF60u;
    static constexpr ::std::uintptr_t kRva_get_MapIconType = 0xED8FF70u;
    static constexpr int kSlot_get_MapIconType = 5;
    static constexpr ::std::uintptr_t kRva_set_MapIconType = 0xED8FF80u;
    static constexpr ::std::uintptr_t kRva_get_MapIconColor = 0xED8FF90u;
    static constexpr int kSlot_get_MapIconColor = 6;
    static constexpr ::std::uintptr_t kRva_set_MapIconColor = 0xED8FFA0u;
    static constexpr ::std::uintptr_t kRva_get_IsInCurrentScene = 0xED8FFB0u;
    static constexpr int kSlot_get_IsInCurrentScene = 7;
    static constexpr ::std::uintptr_t kRva_get_IsShowInCurrentScene = 0xED90070u;
    static constexpr int kSlot_get_IsShowInCurrentScene = 8;
    static constexpr ::std::uintptr_t kRva_get_MapPosition = 0xED900C0u;
    static constexpr int kSlot_get_MapPosition = 12;
    static constexpr ::std::uintptr_t kRva_set_MapPosition = 0xED900E0u;
    static constexpr ::std::uintptr_t kRva_get_CreateTimeStamp = 0xED900F0u;
    static constexpr int kSlot_get_CreateTimeStamp = 11;
    static constexpr ::std::uintptr_t kRva_set_CreateTimeStamp = 0xED90100u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoCancelTrack = 0xED90110u;
    static constexpr int kSlot_get_IsAutoCancelTrack = 10;
    static constexpr ::std::uintptr_t kRva_GetWaypointConnectInfo = 0xED90150u;
    static constexpr int kSlot_GetWaypointConnectInfo = 9;
    static constexpr ::std::uintptr_t kRva_Equals = 0xED90460u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xED90610u;
    static constexpr int kSlot_Equals_2 = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimIconTrackSnapshot_TypeDefinitionIndex = 78063u;
#pragma pack(push, 1)
class FiveDimIconTrackSnapshot : public ::Il2CppObject {
public:
    ::RPG::Client::NavMap::ICartographerIdentifier* m_CartographerIdentifier_k_u_BackingField; // 0x10
    ::System::UInt32 m_SubMapID; // 0x18
    ::System::UInt32 m_MapIconType_k_u_BackingField; // 0x1C
    ::System::UInt64 m_CreateTimeStamp_k_u_BackingField; // 0x20
    ::System::UInt32 m_EntityID_k_u_BackingField; // 0x28
    ::UnityEngine::Color m_MapIconColor_k_u_BackingField; // 0x2C
    ::System::UInt32 m_ContainerInstanceID; // 0x3C
    ::System::UInt32 m_ContentID_k_u_BackingField; // 0x40
    ::UnityEngine::Vector3 m_MapPosition_k_u_BackingField; // 0x44
    ::System::UInt32 m_StoryLineID_k_u_BackingField; // 0x50
    ::System::UInt32 m_ContainerGroupID; // 0x54
    ::System::UInt32 m_FloorID_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED8FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::NavMap::FiveDim::FiveDimIconTrackSnapshot* (*)(::RPG::Client::NavMap::FiveDim::EntityIcon*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED8CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::NavMap::FiveDim::FiveDimIconTrackSnapshot* Create(::RPG::Client::NavMap::FiveDim::EntityIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::FiveDimIconTrackSnapshot* (*)(::RPG::Client::NavMap::FiveDim::EntityIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_InitCartographerIdentifier = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCartographerIdentifier { static constexpr ::std::uintptr_t rva = 0xED8FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCartographerIdentifier"; using Fn = Fn_m_InitCartographerIdentifier; };
    ::System::Void m_InitCartographerIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_INITCARTOGRAPHERIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_INITCARTOGRAPHERIDENTIFIER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xED8FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryLineID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StoryLineID { static constexpr ::std::uintptr_t rva = 0xED8FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryLineID"; using Fn = Fn_set_StoryLineID; };
    ::System::Void set_StoryLineID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_STORYLINEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_STORYLINEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xED8FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ContentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ContentID { static constexpr ::std::uintptr_t rva = 0xED8FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ContentID"; using Fn = Fn_set_ContentID; };
    ::System::Void set_ContentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_CONTENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_CONTENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xED8FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FloorID { static constexpr ::std::uintptr_t rva = 0xED8FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorID"; using Fn = Fn_set_FloorID; };
    ::System::Void set_FloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_FLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_FLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityID { static constexpr ::std::uintptr_t rva = 0xED8FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityID"; using Fn = Fn_get_EntityID; };
    ::System::UInt32 get_EntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_ENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_ENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EntityID { static constexpr ::std::uintptr_t rva = 0xED8FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityID"; using Fn = Fn_set_EntityID; };
    ::System::Void set_EntityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_ENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_ENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CartographerIdentifier = ::RPG::Client::NavMap::ICartographerIdentifier* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CartographerIdentifier { static constexpr ::std::uintptr_t rva = 0xED8FF50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CartographerIdentifier"; using Fn = Fn_get_CartographerIdentifier; };
    ::RPG::Client::NavMap::ICartographerIdentifier* get_CartographerIdentifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_CARTOGRAPHERIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ICartographerIdentifier* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_CARTOGRAPHERIDENTIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::ICartographerIdentifier* CallVirtual_get_CartographerIdentifier() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::ICartographerIdentifier*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CartographerIdentifier = ::System::Void (*)(void*, ::RPG::Client::NavMap::ICartographerIdentifier*, const ::MethodInfo*);
    struct Hook_set_CartographerIdentifier { static constexpr ::std::uintptr_t rva = 0xED8FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CartographerIdentifier"; using Fn = Fn_set_CartographerIdentifier; };
    ::System::Void set_CartographerIdentifier(::RPG::Client::NavMap::ICartographerIdentifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_CARTOGRAPHERIDENTIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::ICartographerIdentifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_CARTOGRAPHERIDENTIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapIconType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconType { static constexpr ::std::uintptr_t rva = 0xED8FF70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MapIconType"; using Fn = Fn_get_MapIconType; };
    ::System::UInt32 get_MapIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_MAPICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_MAPICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MapIconType() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_MapIconType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapIconType { static constexpr ::std::uintptr_t rva = 0xED8FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapIconType"; using Fn = Fn_set_MapIconType; };
    ::System::Void set_MapIconType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_MAPICONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_MAPICONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapIconColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconColor { static constexpr ::std::uintptr_t rva = 0xED8FF90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_MapIconColor"; using Fn = Fn_get_MapIconColor; };
    ::UnityEngine::Color get_MapIconColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_MAPICONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_MAPICONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_MapIconColor() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_MapIconColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_MapIconColor { static constexpr ::std::uintptr_t rva = 0xED8FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapIconColor"; using Fn = Fn_set_MapIconColor; };
    ::System::Void set_MapIconColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_MAPICONCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_MAPICONCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInCurrentScene = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInCurrentScene { static constexpr ::std::uintptr_t rva = 0xED8FFB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsInCurrentScene"; using Fn = Fn_get_IsInCurrentScene; };
    ::System::Boolean get_IsInCurrentScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_ISINCURRENTSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_ISINCURRENTSCENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInCurrentScene() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsShowInCurrentScene = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowInCurrentScene { static constexpr ::std::uintptr_t rva = 0xED90070u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsShowInCurrentScene"; using Fn = Fn_get_IsShowInCurrentScene; };
    ::System::Boolean get_IsShowInCurrentScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_ISSHOWINCURRENTSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_ISSHOWINCURRENTSCENE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowInCurrentScene() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MapPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPosition { static constexpr ::std::uintptr_t rva = 0xED900C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MapPosition"; using Fn = Fn_get_MapPosition; };
    ::UnityEngine::Vector3 get_MapPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_MAPPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_MAPPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_MapPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_MapPosition { static constexpr ::std::uintptr_t rva = 0xED900E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapPosition"; using Fn = Fn_set_MapPosition; };
    ::System::Void set_MapPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_MAPPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_MAPPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CreateTimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateTimeStamp { static constexpr ::std::uintptr_t rva = 0xED900F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_CreateTimeStamp"; using Fn = Fn_get_CreateTimeStamp; };
    ::System::UInt64 get_CreateTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_CREATETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_CREATETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt64 CallVirtual_get_CreateTimeStamp() {
        return ::unitysdk::invoke_virtual<::System::UInt64>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_CreateTimeStamp = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_CreateTimeStamp { static constexpr ::std::uintptr_t rva = 0xED90100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CreateTimeStamp"; using Fn = Fn_set_CreateTimeStamp; };
    ::System::Void set_CreateTimeStamp(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_CREATETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_SET_CREATETIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAutoCancelTrack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoCancelTrack { static constexpr ::std::uintptr_t rva = 0xED90110u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_IsAutoCancelTrack"; using Fn = Fn_get_IsAutoCancelTrack; };
    ::System::Boolean get_IsAutoCancelTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_ISAUTOCANCELTRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GET_ISAUTOCANCELTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAutoCancelTrack() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetWaypointConnectInfo = ::ADLNNPBDDIH* (*)(void*, const ::MethodInfo*);
    struct Hook_GetWaypointConnectInfo { static constexpr ::std::uintptr_t rva = 0xED90150u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetWaypointConnectInfo"; using Fn = Fn_GetWaypointConnectInfo; };
    ::ADLNNPBDDIH* GetWaypointConnectInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GETWAYPOINTCONNECTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ADLNNPBDDIH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_GETWAYPOINTCONNECTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ADLNNPBDDIH* CallVirtual_GetWaypointConnectInfo() {
        return ::unitysdk::invoke_virtual<::ADLNNPBDDIH*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::FiveDimIconTrackSnapshot*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xED90460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::NavMap::FiveDim::FiveDimIconTrackSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::FiveDimIconTrackSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::RPG::Client::IMapIconTrackSnapshot*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xED90610u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::RPG::Client::IMapIconTrackSnapshot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IMapIconTrackSnapshot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FIVEDIMICONTRACKSNAPSHOT_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::RPG::Client::IMapIconTrackSnapshot* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimIconTrackSnapshot) == 0x60, "FiveDimIconTrackSnapshot size mismatch");
static_assert(offsetof(FiveDimIconTrackSnapshot, m_CartographerIdentifier_k_u_BackingField) == 0x10, "FiveDimIconTrackSnapshot.m_CartographerIdentifier_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimIconTrackSnapshot, m_SubMapID) == 0x18, "FiveDimIconTrackSnapshot.m_SubMapID offset mismatch");
static_assert(offsetof(FiveDimIconTrackSnapshot, m_MapIconType_k_u_BackingField) == 0x1C, "FiveDimIconTrackSnapshot.m_MapIconType_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimIconTrackSnapshot, m_CreateTimeStamp_k_u_BackingField) == 0x20, "FiveDimIconTrackSnapshot.m_CreateTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimIconTrackSnapshot, m_EntityID_k_u_BackingField) == 0x28, "FiveDimIconTrackSnapshot.m_EntityID_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimIconTrackSnapshot, m_MapIconColor_k_u_BackingField) == 0x2C, "FiveDimIconTrackSnapshot.m_MapIconColor_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimIconTrackSnapshot, m_ContainerInstanceID) == 0x3C, "FiveDimIconTrackSnapshot.m_ContainerInstanceID offset mismatch");
static_assert(offsetof(FiveDimIconTrackSnapshot, m_ContentID_k_u_BackingField) == 0x40, "FiveDimIconTrackSnapshot.m_ContentID_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimIconTrackSnapshot, m_MapPosition_k_u_BackingField) == 0x44, "FiveDimIconTrackSnapshot.m_MapPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimIconTrackSnapshot, m_StoryLineID_k_u_BackingField) == 0x50, "FiveDimIconTrackSnapshot.m_StoryLineID_k_u_BackingField offset mismatch");
static_assert(offsetof(FiveDimIconTrackSnapshot, m_ContainerGroupID) == 0x54, "FiveDimIconTrackSnapshot.m_ContainerGroupID offset mismatch");
static_assert(offsetof(FiveDimIconTrackSnapshot, m_FloorID_k_u_BackingField) == 0x58, "FiveDimIconTrackSnapshot.m_FloorID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap::FiveDim
