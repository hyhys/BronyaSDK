#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_CTOR_OFFSET UNITYSDK_OFFSET(0xED89420)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0xED8BC90)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_CONTAINERGROUPID_OFFSET UNITYSDK_OFFSET(0xED8BD10)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_CONTAINERINSTANCEID_OFFSET UNITYSDK_OFFSET(0xED8BD60)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_FACE_OFFSET UNITYSDK_OFFSET(0xED8BDB0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPPOSITION_OFFSET UNITYSDK_OFFSET(0xED8BE20)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ENTITYROTATION_OFFSET UNITYSDK_OFFSET(0xED8C1E0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ENTITYSCALE_OFFSET UNITYSDK_OFFSET(0xED8C260)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPTRANSFORM_OFFSET UNITYSDK_OFFSET(0xED8BF80)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_PATH_OFFSET UNITYSDK_OFFSET(0xED8C300)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_STORYLINEID_OFFSET UNITYSDK_OFFSET(0xED8C400)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_CONTENTID_OFFSET UNITYSDK_OFFSET(0xED8C510)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISONLINEPLAYROOM_OFFSET UNITYSDK_OFFSET(0xED8C5D0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ENTRANCEID_OFFSET UNITYSDK_OFFSET(0xED8C610)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xED8C790)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xED8C8B0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_SET_MAPICONTYPE_OFFSET UNITYSDK_OFFSET(0xED8C8C0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xED8C8D0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_SET_MAPPINGINFOID_OFFSET UNITYSDK_OFFSET(0xED8C8E0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPPINGINFOROW_OFFSET UNITYSDK_OFFSET(0xED8C8F0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPICONCOLOR_OFFSET UNITYSDK_OFFSET(0xED8C950)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_NAME_OFFSET UNITYSDK_OFFSET(0xED8CA30)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_DESC_OFFSET UNITYSDK_OFFSET(0xED8CAF0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GETTRACKSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xED8CBB0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISSHOWINFOG_OFFSET UNITYSDK_OFFSET(0xED8D0A0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISFOLLOWMAPSCALE_OFFSET UNITYSDK_OFFSET(0xED8D140)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISFOLLOWENTITYROTATION_OFFSET UNITYSDK_OFFSET(0xED8D1E0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISFOLLOWENTITYSCALE_OFFSET UNITYSDK_OFFSET(0xED8D280)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xED8D320)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_CARTOGRAPHY_OFFSET UNITYSDK_OFFSET(0xED8C4C0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ICONROW_OFFSET UNITYSDK_OFFSET(0xED8C3A0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_FINDCHESTDATA_OFFSET UNITYSDK_OFFSET(0xED8D3C0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_SET_FINDCHESTDATA_OFFSET UNITYSDK_OFFSET(0xED8D3D0)

namespace RPG::Client::NavMap::FiveDim {
namespace offsets {
struct EntityIcon_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78044u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CheatSheet = 0x10u;
    static constexpr ::std::size_t kField_m_Surface = 0x18u;
    static constexpr ::std::size_t kField_m_FindChestData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MappingInfoID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MapIconType_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED89420u;
    static constexpr ::std::uintptr_t kRva_get_EntityID = 0xED8BC90u;
    static constexpr int kSlot_get_EntityID = 20;
    static constexpr ::std::uintptr_t kRva_get_ContainerGroupID = 0xED8BD10u;
    static constexpr int kSlot_get_ContainerGroupID = 18;
    static constexpr ::std::uintptr_t kRva_get_ContainerInstanceID = 0xED8BD60u;
    static constexpr int kSlot_get_ContainerInstanceID = 19;
    static constexpr ::std::uintptr_t kRva_get_Face = 0xED8BDB0u;
    static constexpr int kSlot_get_Face = 21;
    static constexpr ::std::uintptr_t kRva_get_MapPosition = 0xED8BE20u;
    static constexpr int kSlot_get_MapPosition = 16;
    static constexpr ::std::uintptr_t kRva_get_EntityRotation = 0xED8C1E0u;
    static constexpr ::std::uintptr_t kRva_get_EntityScale = 0xED8C260u;
    static constexpr ::std::uintptr_t kRva_get_u_MapTransform = 0xED8BF80u;
    static constexpr ::std::uintptr_t kRva_get_Path = 0xED8C300u;
    static constexpr int kSlot_get_Path = 22;
    static constexpr ::std::uintptr_t kRva_get_StoryLineID = 0xED8C400u;
    static constexpr int kSlot_get_StoryLineID = 5;
    static constexpr ::std::uintptr_t kRva_get_ContentID = 0xED8C510u;
    static constexpr int kSlot_get_ContentID = 6;
    static constexpr ::std::uintptr_t kRva_get_IsOnlinePlayRoom = 0xED8C5D0u;
    static constexpr int kSlot_get_IsOnlinePlayRoom = 7;
    static constexpr ::std::uintptr_t kRva_get_EntranceID = 0xED8C610u;
    static constexpr int kSlot_get_EntranceID = 8;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xED8C790u;
    static constexpr int kSlot_get_FloorID = 9;
    static constexpr ::std::uintptr_t kRva_get_MapIconType = 0xED8C8B0u;
    static constexpr int kSlot_get_MapIconType = 10;
    static constexpr ::std::uintptr_t kRva_set_MapIconType = 0xED8C8C0u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoID = 0xED8C8D0u;
    static constexpr int kSlot_get_MappingInfoID = 11;
    static constexpr ::std::uintptr_t kRva_set_MappingInfoID = 0xED8C8E0u;
    static constexpr ::std::uintptr_t kRva_get_MappingInfoRow = 0xED8C8F0u;
    static constexpr int kSlot_get_MappingInfoRow = 12;
    static constexpr ::std::uintptr_t kRva_get_MapIconColor = 0xED8C950u;
    static constexpr int kSlot_get_MapIconColor = 13;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xED8CA30u;
    static constexpr int kSlot_get_Name = 14;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xED8CAF0u;
    static constexpr int kSlot_get_Desc = 15;
    static constexpr ::std::uintptr_t kRva_GetTrackSnapshot = 0xED8CBB0u;
    static constexpr int kSlot_GetTrackSnapshot = 4;
    static constexpr ::std::uintptr_t kRva_get_IsShowInFog = 0xED8D0A0u;
    static constexpr ::std::uintptr_t kRva_get_IsFollowMapScale = 0xED8D140u;
    static constexpr ::std::uintptr_t kRva_get_IsFollowEntityRotation = 0xED8D1E0u;
    static constexpr ::std::uintptr_t kRva_get_IsFollowEntityScale = 0xED8D280u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xED8D320u;
    static constexpr ::std::uintptr_t kRva_get_Cartography = 0xED8C4C0u;
    static constexpr ::std::uintptr_t kRva_get_u_IconRow = 0xED8C3A0u;
    static constexpr ::std::uintptr_t kRva_get_FindChestData = 0xED8D3C0u;
    static constexpr int kSlot_get_FindChestData = 17;
    static constexpr ::std::uintptr_t kRva_set_FindChestData = 0xED8D3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityIcon_TypeDefinitionIndex = 78044u;
#pragma pack(push, 1)
class EntityIcon : public ::Il2CppObject {
public:
    ::EHLMPJIELJF* m_CheatSheet; // 0x10
    ::BCMOLHGOPEK* m_Surface; // 0x18
    ::RPG::Client::FindChestData* m_FindChestData_k_u_BackingField; // 0x20
    ::System::UInt32 m_MappingInfoID_k_u_BackingField; // 0x28
    ::System::UInt32 m_MapIconType_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EHLMPJIELJF*, ::BCMOLHGOPEK*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED89420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EHLMPJIELJF* a1, ::BCMOLHGOPEK* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EHLMPJIELJF*, ::BCMOLHGOPEK*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_EntityID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityID { static constexpr ::std::uintptr_t rva = 0xED8BC90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_EntityID"; using Fn = Fn_get_EntityID; };
    ::System::UInt32 get_EntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntityID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_ContainerGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerGroupID { static constexpr ::std::uintptr_t rva = 0xED8BD10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_ContainerGroupID"; using Fn = Fn_get_ContainerGroupID; };
    ::System::UInt32 get_ContainerGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_CONTAINERGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_CONTAINERGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ContainerGroupID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_ContainerInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerInstanceID { static constexpr ::std::uintptr_t rva = 0xED8BD60u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_ContainerInstanceID"; using Fn = Fn_get_ContainerInstanceID; };
    ::System::UInt32 get_ContainerInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_CONTAINERINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_CONTAINERINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ContainerInstanceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_Face = ::RPG::Client::NavMap::FiveDim::Face* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Face { static constexpr ::std::uintptr_t rva = 0xED8BDB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Face"; using Fn = Fn_get_Face; };
    ::RPG::Client::NavMap::FiveDim::Face* get_Face(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_FACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::Face* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_FACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::FiveDim::Face* CallVirtual_get_Face() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::FiveDim::Face*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_MapPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPosition { static constexpr ::std::uintptr_t rva = 0xED8BE20u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_MapPosition"; using Fn = Fn_get_MapPosition; };
    ::UnityEngine::Vector3 get_MapPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_MapPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_EntityRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityRotation { static constexpr ::std::uintptr_t rva = 0xED8C1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityRotation"; using Fn = Fn_get_EntityRotation; };
    ::UnityEngine::Quaternion get_EntityRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ENTITYROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ENTITYROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityScale { static constexpr ::std::uintptr_t rva = 0xED8C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityScale"; using Fn = Fn_get_EntityScale; };
    ::UnityEngine::Vector3 get_EntityScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ENTITYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ENTITYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_MapTransform = ::KLNKLOMDIIC (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_MapTransform { static constexpr ::std::uintptr_t rva = 0xED8BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MapTransform"; using Fn = Fn_get_u_MapTransform; };
    ::KLNKLOMDIIC get_u_MapTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KLNKLOMDIIC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Path { static constexpr ::std::uintptr_t rva = 0xED8C300u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_Path"; using Fn = Fn_get_Path; };
    ::System::String* get_Path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Path() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_StoryLineID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLineID { static constexpr ::std::uintptr_t rva = 0xED8C400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_StoryLineID"; using Fn = Fn_get_StoryLineID; };
    ::System::UInt32 get_StoryLineID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_STORYLINEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_STORYLINEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_StoryLineID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContentID { static constexpr ::std::uintptr_t rva = 0xED8C510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ContentID"; using Fn = Fn_get_ContentID; };
    ::System::UInt32 get_ContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_CONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_CONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ContentID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsOnlinePlayRoom = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOnlinePlayRoom { static constexpr ::std::uintptr_t rva = 0xED8C5D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsOnlinePlayRoom"; using Fn = Fn_get_IsOnlinePlayRoom; };
    ::System::Boolean get_IsOnlinePlayRoom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISONLINEPLAYROOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISONLINEPLAYROOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsOnlinePlayRoom() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_EntranceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntranceID { static constexpr ::std::uintptr_t rva = 0xED8C610u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_EntranceID"; using Fn = Fn_get_EntranceID; };
    ::System::UInt32 get_EntranceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ENTRANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ENTRANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_EntranceID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xED8C790u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_FloorID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_MapIconType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconType { static constexpr ::std::uintptr_t rva = 0xED8C8B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_MapIconType"; using Fn = Fn_get_MapIconType; };
    ::System::UInt32 get_MapIconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MapIconType() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_MapIconType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapIconType { static constexpr ::std::uintptr_t rva = 0xED8C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapIconType"; using Fn = Fn_set_MapIconType; };
    ::System::Void set_MapIconType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_SET_MAPICONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_SET_MAPICONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MappingInfoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xED8C8D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MappingInfoID"; using Fn = Fn_get_MappingInfoID; };
    ::System::UInt32 get_MappingInfoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPPINGINFOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPPINGINFOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MappingInfoID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_MappingInfoID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MappingInfoID { static constexpr ::std::uintptr_t rva = 0xED8C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MappingInfoID"; using Fn = Fn_set_MappingInfoID; };
    ::System::Void set_MappingInfoID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_SET_MAPPINGINFOID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_SET_MAPPINGINFOID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MappingInfoRow = ::RPG::GameCore::MappingInfoRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MappingInfoRow { static constexpr ::std::uintptr_t rva = 0xED8C8F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_MappingInfoRow"; using Fn = Fn_get_MappingInfoRow; };
    ::RPG::GameCore::MappingInfoRow* get_MappingInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPPINGINFOROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MappingInfoRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPPINGINFOROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MappingInfoRow* CallVirtual_get_MappingInfoRow() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MappingInfoRow*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_MapIconColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapIconColor { static constexpr ::std::uintptr_t rva = 0xED8C950u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_MapIconColor"; using Fn = Fn_get_MapIconColor; };
    ::UnityEngine::Color get_MapIconColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPICONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_MAPICONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_MapIconColor() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xED8CA30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xED8CAF0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_GetTrackSnapshot = ::RPG::Client::IMapIconTrackSnapshot* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrackSnapshot { static constexpr ::std::uintptr_t rva = 0xED8CBB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetTrackSnapshot"; using Fn = Fn_GetTrackSnapshot; };
    ::RPG::Client::IMapIconTrackSnapshot* GetTrackSnapshot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GETTRACKSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IMapIconTrackSnapshot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GETTRACKSNAPSHOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IMapIconTrackSnapshot* CallVirtual_GetTrackSnapshot() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IMapIconTrackSnapshot*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsShowInFog = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowInFog { static constexpr ::std::uintptr_t rva = 0xED8D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowInFog"; using Fn = Fn_get_IsShowInFog; };
    ::System::Boolean get_IsShowInFog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISSHOWINFOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISSHOWINFOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFollowMapScale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFollowMapScale { static constexpr ::std::uintptr_t rva = 0xED8D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFollowMapScale"; using Fn = Fn_get_IsFollowMapScale; };
    ::System::Boolean get_IsFollowMapScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISFOLLOWMAPSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISFOLLOWMAPSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFollowEntityRotation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFollowEntityRotation { static constexpr ::std::uintptr_t rva = 0xED8D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFollowEntityRotation"; using Fn = Fn_get_IsFollowEntityRotation; };
    ::System::Boolean get_IsFollowEntityRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISFOLLOWENTITYROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISFOLLOWENTITYROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFollowEntityScale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFollowEntityScale { static constexpr ::std::uintptr_t rva = 0xED8D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFollowEntityScale"; using Fn = Fn_get_IsFollowEntityScale; };
    ::System::Boolean get_IsFollowEntityScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISFOLLOWENTITYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ISFOLLOWENTITYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xED8D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cartography = ::RPG::Client::NavMap::FiveDim::CartographyFiveDim* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cartography { static constexpr ::std::uintptr_t rva = 0xED8C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cartography"; using Fn = Fn_get_Cartography; };
    ::RPG::Client::NavMap::FiveDim::CartographyFiveDim* get_Cartography(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_CARTOGRAPHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::CartographyFiveDim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_CARTOGRAPHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IconRow = ::RPG::GameCore::MiniMapIconRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IconRow { static constexpr ::std::uintptr_t rva = 0xED8C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IconRow"; using Fn = Fn_get_u_IconRow; };
    ::RPG::GameCore::MiniMapIconRow* get_u_IconRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ICONROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MiniMapIconRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_ICONROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FindChestData = ::RPG::Client::FindChestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FindChestData { static constexpr ::std::uintptr_t rva = 0xED8D3C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_FindChestData"; using Fn = Fn_get_FindChestData; };
    ::RPG::Client::FindChestData* get_FindChestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_FINDCHESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FindChestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_GET_FINDCHESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::FindChestData* CallVirtual_get_FindChestData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::FindChestData*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_FindChestData = ::System::Void (*)(void*, ::RPG::Client::FindChestData*, const ::MethodInfo*);
    struct Hook_set_FindChestData { static constexpr ::std::uintptr_t rva = 0xED8D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FindChestData"; using Fn = Fn_set_FindChestData; };
    ::System::Void set_FindChestData(::RPG::Client::FindChestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_SET_FINDCHESTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FindChestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_ENTITYICON_SET_FINDCHESTDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityIcon) == 0x30, "EntityIcon size mismatch");
static_assert(offsetof(EntityIcon, m_CheatSheet) == 0x10, "EntityIcon.m_CheatSheet offset mismatch");
static_assert(offsetof(EntityIcon, m_Surface) == 0x18, "EntityIcon.m_Surface offset mismatch");
static_assert(offsetof(EntityIcon, m_FindChestData_k_u_BackingField) == 0x20, "EntityIcon.m_FindChestData_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityIcon, m_MappingInfoID_k_u_BackingField) == 0x28, "EntityIcon.m_MappingInfoID_k_u_BackingField offset mismatch");
static_assert(offsetof(EntityIcon, m_MapIconType_k_u_BackingField) == 0x2C, "EntityIcon.m_MapIconType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap::FiveDim
