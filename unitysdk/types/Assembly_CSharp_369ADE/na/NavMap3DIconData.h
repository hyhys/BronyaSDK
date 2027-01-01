#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xED9B200)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xED9AED0)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xED97630)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_CTOR_OFFSET_4 UNITYSDK_OFFSET(0xED99B70)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xEDAA550)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_RAWPOSITION_OFFSET UNITYSDK_OFFSET(0xEDAA570)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xEDAA590)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_CARTOGRAPHY_OFFSET UNITYSDK_OFFSET(0xEDAA5A0)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xEDAA5B0)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ISPLAYER_OFFSET UNITYSDK_OFFSET(0xEDAA720)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ISSUBNAVMAPLINK_OFFSET UNITYSDK_OFFSET(0xEDAA730)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_SUBNAVMAP_OFFSET UNITYSDK_OFFSET(0xEDAA780)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_POSEIDS_OFFSET UNITYSDK_OFFSET(0xEDAA790)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_SET_POSEIDS_OFFSET UNITYSDK_OFFSET(0xEDAA7A0)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_HASMINIMAPICON_OFFSET UNITYSDK_OFFSET(0xEDAA7B0)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_MODELICONPATH_OFFSET UNITYSDK_OFFSET(0xEDAA930)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_SHOW2DICON_OFFSET UNITYSDK_OFFSET(0xEDAAE00)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_FRIENDLYNAME_OFFSET UNITYSDK_OFFSET(0xEDAAAA0)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_HASMODELICON_OFFSET UNITYSDK_OFFSET(0xEDAAF90)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ICON2DPATH_OFFSET UNITYSDK_OFFSET(0xEDAAF10)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ICONTYPE_OFFSET UNITYSDK_OFFSET(0xEDAA830)
#define RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ICONCOLOR_OFFSET UNITYSDK_OFFSET(0xEDAAFF0)

namespace RPG::Client::NavMap {
namespace offsets {
struct NavMap3DIconData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77897u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OutControlTeamLeaderData = 0x10u;
    static constexpr ::std::size_t kField_MissionData = 0x18u;
    static constexpr ::std::size_t kField_MappingInfoData = 0x20u;
    static constexpr ::std::size_t kField_m_Cartography_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_TrackMonsterData = 0x30u;
    static constexpr ::std::size_t kField_TeleportData = 0x38u;
    static constexpr ::std::size_t kField_m_PoseIDs_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_BigMapIconData = 0x48u;
    static constexpr ::std::size_t kField_m_SubNavMap_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsPlayer_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Rotation_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_RawPosition_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED9B200u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xED9AED0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xED97630u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0xED99B70u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xEDAA550u;
    static constexpr ::std::uintptr_t kRva_get_RawPosition = 0xEDAA570u;
    static constexpr ::std::uintptr_t kRva_get_Rotation = 0xEDAA590u;
    static constexpr ::std::uintptr_t kRva_get_Cartography = 0xEDAA5A0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xEDAA5B0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayer = 0xEDAA720u;
    static constexpr ::std::uintptr_t kRva_get_IsSubNavMapLink = 0xEDAA730u;
    static constexpr ::std::uintptr_t kRva_get_SubNavMap = 0xEDAA780u;
    static constexpr ::std::uintptr_t kRva_get_PoseIDs = 0xEDAA790u;
    static constexpr ::std::uintptr_t kRva_set_PoseIDs = 0xEDAA7A0u;
    static constexpr ::std::uintptr_t kRva_get_HasMiniMapIcon = 0xEDAA7B0u;
    static constexpr ::std::uintptr_t kRva_get_ModelIconPath = 0xEDAA930u;
    static constexpr ::std::uintptr_t kRva_get_Show2DIcon = 0xEDAAE00u;
    static constexpr ::std::uintptr_t kRva_get_FriendlyName = 0xEDAAAA0u;
    static constexpr ::std::uintptr_t kRva_get_HasModelIcon = 0xEDAAF90u;
    static constexpr ::std::uintptr_t kRva_get_Icon2DPath = 0xEDAAF10u;
    static constexpr ::std::uintptr_t kRva_get_IconType = 0xEDAA830u;
    static constexpr ::std::uintptr_t kRva_get_IconColor = 0xEDAAFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMap3DIconData_TypeDefinitionIndex = 77897u;
#pragma pack(push, 1)
class NavMap3DIconData : public ::Il2CppObject {
public:
    ::RPG::Client::MapOutControlTeamLeaderData* OutControlTeamLeaderData; // 0x10
    ::RPG::Client::MapMissionData* MissionData; // 0x18
    ::RPG::Client::MapMappingInfoData* MappingInfoData; // 0x20
    ::RPG::Client::NavMap::ICartography3D* m_Cartography_k_u_BackingField; // 0x28
    ::RPG::Client::MapTrackMonsterData* TrackMonsterData; // 0x30
    ::RPG::Client::MapTeleportData* TeleportData; // 0x38
    ::Il2CppList<::System::UInt32>* m_PoseIDs_k_u_BackingField; // 0x40
    ::RPG::Client::IBigMapIcon* BigMapIconData; // 0x48
    ::RPG::Client::NavMap::ISubNavMap* m_SubNavMap_k_u_BackingField; // 0x50
    ::System::Boolean m_IsPlayer_k_u_BackingField; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::UnityEngine::Quaternion m_Rotation_k_u_BackingField; // 0x5C
    ::UnityEngine::Vector3 m_Position_k_u_BackingField; // 0x6C
    ::UnityEngine::Vector3 m_RawPosition_k_u_BackingField; // 0x78
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography3D*, ::RPG::Client::MapMissionData*, ::Il2CppList<::System::UInt32>*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED9B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NavMap::ICartography3D* a1, ::RPG::Client::MapMissionData* a2, ::Il2CppList<::System::UInt32>* a3, ::UnityEngine::Quaternion a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography3D*, ::RPG::Client::MapMissionData*, ::Il2CppList<::System::UInt32>*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography3D*, ::RPG::Client::IBigMapIcon*, ::Il2CppList<::System::UInt32>*, ::UnityEngine::Quaternion, ::RPG::Client::NavMap::ISubNavMap*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xED9AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::NavMap::ICartography3D* a1, ::RPG::Client::IBigMapIcon* a2, ::Il2CppList<::System::UInt32>* a3, ::UnityEngine::Quaternion a4, ::RPG::Client::NavMap::ISubNavMap* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography3D*, ::RPG::Client::IBigMapIcon*, ::Il2CppList<::System::UInt32>*, ::UnityEngine::Quaternion, ::RPG::Client::NavMap::ISubNavMap*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography3D*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xED97630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::RPG::Client::NavMap::ICartography3D* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::Il2CppList<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography3D*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography3D*, ::RPG::Client::MapOutControlTeamLeaderData*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0xED99B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::RPG::Client::NavMap::ICartography3D* a1, ::RPG::Client::MapOutControlTeamLeaderData* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::ICartography3D*, ::RPG::Client::MapOutControlTeamLeaderData*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xEDAA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RawPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawPosition { static constexpr ::std::uintptr_t rva = 0xEDAA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawPosition"; using Fn = Fn_get_RawPosition; };
    ::UnityEngine::Vector3 get_RawPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_RAWPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_RAWPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rotation { static constexpr ::std::uintptr_t rva = 0xEDAA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rotation"; using Fn = Fn_get_Rotation; };
    ::UnityEngine::Quaternion get_Rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cartography = ::RPG::Client::NavMap::ICartography3D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cartography { static constexpr ::std::uintptr_t rva = 0xEDAA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cartography"; using Fn = Fn_get_Cartography; };
    ::RPG::Client::NavMap::ICartography3D* get_Cartography(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_CARTOGRAPHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ICartography3D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_CARTOGRAPHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xEDAA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayer { static constexpr ::std::uintptr_t rva = 0xEDAA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayer"; using Fn = Fn_get_IsPlayer; };
    ::System::Boolean get_IsPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ISPLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ISPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSubNavMapLink = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubNavMapLink { static constexpr ::std::uintptr_t rva = 0xEDAA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSubNavMapLink"; using Fn = Fn_get_IsSubNavMapLink; };
    ::System::Boolean get_IsSubNavMapLink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ISSUBNAVMAPLINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ISSUBNAVMAPLINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubNavMap = ::RPG::Client::NavMap::ISubNavMap* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubNavMap { static constexpr ::std::uintptr_t rva = 0xEDAA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubNavMap"; using Fn = Fn_get_SubNavMap; };
    ::RPG::Client::NavMap::ISubNavMap* get_SubNavMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_SUBNAVMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::ISubNavMap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_SUBNAVMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PoseIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoseIDs { static constexpr ::std::uintptr_t rva = 0xEDAA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoseIDs"; using Fn = Fn_get_PoseIDs; };
    ::Il2CppList<::System::UInt32>* get_PoseIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_POSEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_POSEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PoseIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PoseIDs { static constexpr ::std::uintptr_t rva = 0xEDAA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PoseIDs"; using Fn = Fn_set_PoseIDs; };
    ::System::Void set_PoseIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_SET_POSEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_SET_POSEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasMiniMapIcon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasMiniMapIcon { static constexpr ::std::uintptr_t rva = 0xEDAA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasMiniMapIcon"; using Fn = Fn_get_HasMiniMapIcon; };
    ::System::Boolean get_HasMiniMapIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_HASMINIMAPICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_HASMINIMAPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModelIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModelIconPath { static constexpr ::std::uintptr_t rva = 0xEDAA930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModelIconPath"; using Fn = Fn_get_ModelIconPath; };
    ::System::String* get_ModelIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_MODELICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_MODELICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Show2DIcon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Show2DIcon { static constexpr ::std::uintptr_t rva = 0xEDAAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Show2DIcon"; using Fn = Fn_get_Show2DIcon; };
    ::System::Boolean get_Show2DIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_SHOW2DICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_SHOW2DICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FriendlyName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FriendlyName { static constexpr ::std::uintptr_t rva = 0xEDAAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FriendlyName"; using Fn = Fn_get_FriendlyName; };
    ::System::String* get_FriendlyName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_FRIENDLYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_FRIENDLYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasModelIcon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasModelIcon { static constexpr ::std::uintptr_t rva = 0xEDAAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasModelIcon"; using Fn = Fn_get_HasModelIcon; };
    ::System::Boolean get_HasModelIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_HASMODELICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_HASMODELICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Icon2DPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icon2DPath { static constexpr ::std::uintptr_t rva = 0xEDAAF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icon2DPath"; using Fn = Fn_get_Icon2DPath; };
    ::System::String* get_Icon2DPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ICON2DPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ICON2DPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconType { static constexpr ::std::uintptr_t rva = 0xEDAA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconType"; using Fn = Fn_get_IconType; };
    ::System::UInt32 get_IconType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ICONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ICONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconColor { static constexpr ::std::uintptr_t rva = 0xEDAAFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconColor"; using Fn = Fn_get_IconColor; };
    ::UnityEngine::Color get_IconColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ICONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_NAVMAP3DICONDATA_GET_ICONCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMap3DIconData) == 0x88, "NavMap3DIconData size mismatch");
static_assert(offsetof(NavMap3DIconData, OutControlTeamLeaderData) == 0x10, "NavMap3DIconData.OutControlTeamLeaderData offset mismatch");
static_assert(offsetof(NavMap3DIconData, MissionData) == 0x18, "NavMap3DIconData.MissionData offset mismatch");
static_assert(offsetof(NavMap3DIconData, MappingInfoData) == 0x20, "NavMap3DIconData.MappingInfoData offset mismatch");
static_assert(offsetof(NavMap3DIconData, m_Cartography_k_u_BackingField) == 0x28, "NavMap3DIconData.m_Cartography_k_u_BackingField offset mismatch");
static_assert(offsetof(NavMap3DIconData, TrackMonsterData) == 0x30, "NavMap3DIconData.TrackMonsterData offset mismatch");
static_assert(offsetof(NavMap3DIconData, TeleportData) == 0x38, "NavMap3DIconData.TeleportData offset mismatch");
static_assert(offsetof(NavMap3DIconData, m_PoseIDs_k_u_BackingField) == 0x40, "NavMap3DIconData.m_PoseIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(NavMap3DIconData, BigMapIconData) == 0x48, "NavMap3DIconData.BigMapIconData offset mismatch");
static_assert(offsetof(NavMap3DIconData, m_SubNavMap_k_u_BackingField) == 0x50, "NavMap3DIconData.m_SubNavMap_k_u_BackingField offset mismatch");
static_assert(offsetof(NavMap3DIconData, m_IsPlayer_k_u_BackingField) == 0x58, "NavMap3DIconData.m_IsPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(NavMap3DIconData, m_Rotation_k_u_BackingField) == 0x5C, "NavMap3DIconData.m_Rotation_k_u_BackingField offset mismatch");
static_assert(offsetof(NavMap3DIconData, m_Position_k_u_BackingField) == 0x6C, "NavMap3DIconData.m_Position_k_u_BackingField offset mismatch");
static_assert(offsetof(NavMap3DIconData, m_RawPosition_k_u_BackingField) == 0x78, "NavMap3DIconData.m_RawPosition_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
