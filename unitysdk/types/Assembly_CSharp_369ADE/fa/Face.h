#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CTOR_OFFSET UNITYSDK_OFFSET(0xED8FA50)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_FACEID_OFFSET UNITYSDK_OFFSET(0xED89660)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_FACEINDEX_OFFSET UNITYSDK_OFFSET(0xED8D3E0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_SET_FACEINDEX_OFFSET UNITYSDK_OFFSET(0xED8D3F0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xED8D400)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_BACKGROUNDSIZE_OFFSET UNITYSDK_OFFSET(0xED8D460)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_BACKGROUNDPATH_OFFSET UNITYSDK_OFFSET(0xED8D4B0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_SHOWLEVELVARNAME_OFFSET UNITYSDK_OFFSET(0xED8D500)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_SHOWLEVELVARVALUES_OFFSET UNITYSDK_OFFSET(0xED8D550)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_LEVELINSTANCE_OFFSET UNITYSDK_OFFSET(0xED8D5A0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_CARTOGRAPHY_OFFSET UNITYSDK_OFFSET(0xED8D5B0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_ISPLAYERIN_OFFSET UNITYSDK_OFFSET(0xED8D600)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_ISSHOWEMPTYMAP_OFFSET UNITYSDK_OFFSET(0xED8D700)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_SURFACECONNECTICONS_OFFSET UNITYSDK_OFFSET(0xED8D750)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_ICONS_OFFSET UNITYSDK_OFFSET(0xED8D760)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_MISSIONICONS_OFFSET UNITYSDK_OFFSET(0xED8D770)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_SECTIONS_OFFSET UNITYSDK_OFFSET(0xED8D780)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_FOGS_OFFSET UNITYSDK_OFFSET(0xED8D830)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_CONTAINERGROUPID_OFFSET UNITYSDK_OFFSET(0xED895C0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_CONTAINERINSTANCEID_OFFSET UNITYSDK_OFFSET(0xED89610)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_CHEATSHEET_OFFSET UNITYSDK_OFFSET(0xED8D890)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_UNITLENGTH_OFFSET UNITYSDK_OFFSET(0xED8D8E0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_UNITPIXELCOUNT_OFFSET UNITYSDK_OFFSET(0xED8D930)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_MAPDATA_OFFSET UNITYSDK_OFFSET(0xED8D980)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_HASSECTIONSHOW_OFFSET UNITYSDK_OFFSET(0xED8DA00)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_ISSECTIONSHOW_OFFSET UNITYSDK_OFFSET(0xED8DAD0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_ISFOGUNLOCK_OFFSET UNITYSDK_OFFSET(0xED8DC10)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_ISINLOCKFOG_OFFSET UNITYSDK_OFFSET(0xED8DCF0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETMAPLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xED8DD90)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETPLAYERMAPLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xED8DF20)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETPLAYERMAPLOCALROTATION_OFFSET UNITYSDK_OFFSET(0xED8E370)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETPLAYERTRANSFORMONSURFACE_OFFSET UNITYSDK_OFFSET(0xED8E150)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_TRYADDENTITYICON_OFFSET UNITYSDK_OFFSET(0xED8E4D0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_SORTENTITYICONS_OFFSET UNITYSDK_OFFSET(0xED89440)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CREATESURFACES_OFFSET UNITYSDK_OFFSET(0xED8E580)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_INIT_OFFSET UNITYSDK_OFFSET(0xED8E7B0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_COLLECTCHESTICONS_OFFSET UNITYSDK_OFFSET(0xED8E8F0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CONTAINSSURFACE_OFFSET UNITYSDK_OFFSET(0xED8F2C0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CONTAINSCONNECTTARGET_OFFSET UNITYSDK_OFFSET(0xED8F320)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETTRACKINGENTITYICON_OFFSET UNITYSDK_OFFSET(0xED8F470)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETTRACKINGMISSIONICON_OFFSET UNITYSDK_OFFSET(0xED8F5D0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_HASCHESTICON_OFFSET UNITYSDK_OFFSET(0xED8F730)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETSURFACE_OFFSET UNITYSDK_OFFSET(0xED892C0)
#define RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CREATE_OFFSET UNITYSDK_OFFSET(0xED8F8A0)

namespace RPG::Client::NavMap::FiveDim {
namespace offsets {
struct Face_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78053u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Icons_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Surfaces = 0x18u;
    static constexpr ::std::size_t kField_m_LevelInstance_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MissionIcons_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FaceConfig = 0x30u;
    static constexpr ::std::size_t kField_m_SurfaceConnectIcons_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FaceIndex_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED8FA50u;
    static constexpr ::std::uintptr_t kRva_get_FaceID = 0xED89660u;
    static constexpr ::std::uintptr_t kRva_get_FaceIndex = 0xED8D3E0u;
    static constexpr ::std::uintptr_t kRva_set_FaceIndex = 0xED8D3F0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xED8D400u;
    static constexpr ::std::uintptr_t kRva_get_BackgroundSize = 0xED8D460u;
    static constexpr ::std::uintptr_t kRva_get_BackgroundPath = 0xED8D4B0u;
    static constexpr ::std::uintptr_t kRva_get_ShowLevelVarName = 0xED8D500u;
    static constexpr ::std::uintptr_t kRva_get_ShowLevelVarValues = 0xED8D550u;
    static constexpr ::std::uintptr_t kRva_get_LevelInstance = 0xED8D5A0u;
    static constexpr ::std::uintptr_t kRva_get_Cartography = 0xED8D5B0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerIn = 0xED8D600u;
    static constexpr ::std::uintptr_t kRva_get_IsShowEmptyMap = 0xED8D700u;
    static constexpr ::std::uintptr_t kRva_get_SurfaceConnectIcons = 0xED8D750u;
    static constexpr ::std::uintptr_t kRva_get_Icons = 0xED8D760u;
    static constexpr ::std::uintptr_t kRva_get_MissionIcons = 0xED8D770u;
    static constexpr ::std::uintptr_t kRva_get_Sections = 0xED8D780u;
    static constexpr ::std::uintptr_t kRva_get_Fogs = 0xED8D830u;
    static constexpr ::std::uintptr_t kRva_get_ContainerGroupID = 0xED895C0u;
    static constexpr ::std::uintptr_t kRva_get_ContainerInstanceID = 0xED89610u;
    static constexpr ::std::uintptr_t kRva_get_CheatSheet = 0xED8D890u;
    static constexpr ::std::uintptr_t kRva_get_UnitLength = 0xED8D8E0u;
    static constexpr ::std::uintptr_t kRva_get_UnitPixelCount = 0xED8D930u;
    static constexpr ::std::uintptr_t kRva_get_MapData = 0xED8D980u;
    static constexpr ::std::uintptr_t kRva_HasSectionShow = 0xED8DA00u;
    static constexpr ::std::uintptr_t kRva_IsSectionShow = 0xED8DAD0u;
    static constexpr ::std::uintptr_t kRva_m_IsFogUnlock = 0xED8DC10u;
    static constexpr ::std::uintptr_t kRva_IsInLockFog = 0xED8DCF0u;
    static constexpr ::std::uintptr_t kRva_GetMapLocalPosition = 0xED8DD90u;
    static constexpr ::std::uintptr_t kRva_GetPlayerMapLocalPosition = 0xED8DF20u;
    static constexpr ::std::uintptr_t kRva_GetPlayerMapLocalRotation = 0xED8E370u;
    static constexpr ::std::uintptr_t kRva_m_GetPlayerTransformOnSurface = 0xED8E150u;
    static constexpr ::std::uintptr_t kRva_TryAddEntityIcon = 0xED8E4D0u;
    static constexpr ::std::uintptr_t kRva_SortEntityIcons = 0xED89440u;
    static constexpr ::std::uintptr_t kRva_m_CreateSurfaces = 0xED8E580u;
    static constexpr ::std::uintptr_t kRva_Init = 0xED8E7B0u;
    static constexpr ::std::uintptr_t kRva_m_CollectChestIcons = 0xED8E8F0u;
    static constexpr ::std::uintptr_t kRva_ContainsSurface = 0xED8F2C0u;
    static constexpr ::std::uintptr_t kRva_ContainsConnectTarget = 0xED8F320u;
    static constexpr ::std::uintptr_t kRva_GetTrackingEntityIcon = 0xED8F470u;
    static constexpr ::std::uintptr_t kRva_GetTrackingMissionIcon = 0xED8F5D0u;
    static constexpr ::std::uintptr_t kRva_HasChestIcon = 0xED8F730u;
    static constexpr ::std::uintptr_t kRva_GetSurface = 0xED892C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED8F8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Face_TypeDefinitionIndex = 78053u;
#pragma pack(push, 1)
class Face : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::NavMap::FiveDim::Face__u_u_c;
    using u_u_c_u_DisplayClass68_0 = ::RPG::Client::NavMap::FiveDim::Face__u_u_c_u_DisplayClass68_0;
    ::Il2CppList<::RPG::Client::NavMap::FiveDim::EntityIcon*>* m_Icons_k_u_BackingField; // 0x10
    ::Il2CppList<::BCMOLHGOPEK*>* m_Surfaces; // 0x18
    ::APAHPCEMFND* m_LevelInstance_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::NavMap::FiveDim::MissionIcon*>* m_MissionIcons_k_u_BackingField; // 0x28
    ::ALDLKGCNIAD* m_FaceConfig; // 0x30
    ::Il2CppList<::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon*>* m_SurfaceConnectIcons_k_u_BackingField; // 0x38
    ::System::UInt32 m_FaceIndex_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ALDLKGCNIAD*, ::APAHPCEMFND*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED8FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ALDLKGCNIAD* a1, ::APAHPCEMFND* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALDLKGCNIAD*, ::APAHPCEMFND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_FaceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FaceID { static constexpr ::std::uintptr_t rva = 0xED89660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FaceID"; using Fn = Fn_get_FaceID; };
    ::System::UInt32 get_FaceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_FACEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_FACEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FaceIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FaceIndex { static constexpr ::std::uintptr_t rva = 0xED8D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FaceIndex"; using Fn = Fn_get_FaceIndex; };
    ::System::UInt32 get_FaceIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_FACEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_FACEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FaceIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FaceIndex { static constexpr ::std::uintptr_t rva = 0xED8D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FaceIndex"; using Fn = Fn_set_FaceIndex; };
    ::System::Void set_FaceIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_SET_FACEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_SET_FACEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xED8D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BackgroundSize = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackgroundSize { static constexpr ::std::uintptr_t rva = 0xED8D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BackgroundSize"; using Fn = Fn_get_BackgroundSize; };
    ::UnityEngine::Vector2 get_BackgroundSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_BACKGROUNDSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_BACKGROUNDSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BackgroundPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BackgroundPath { static constexpr ::std::uintptr_t rva = 0xED8D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BackgroundPath"; using Fn = Fn_get_BackgroundPath; };
    ::System::String* get_BackgroundPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_BACKGROUNDPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_BACKGROUNDPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowLevelVarName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowLevelVarName { static constexpr ::std::uintptr_t rva = 0xED8D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowLevelVarName"; using Fn = Fn_get_ShowLevelVarName; };
    ::System::String* get_ShowLevelVarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_SHOWLEVELVARNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_SHOWLEVELVARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowLevelVarValues = ::Il2CppArray<::System::Int16>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowLevelVarValues { static constexpr ::std::uintptr_t rva = 0xED8D550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowLevelVarValues"; using Fn = Fn_get_ShowLevelVarValues; };
    ::Il2CppArray<::System::Int16>* get_ShowLevelVarValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_SHOWLEVELVARVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int16>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_SHOWLEVELVARVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelInstance = ::APAHPCEMFND* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelInstance { static constexpr ::std::uintptr_t rva = 0xED8D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelInstance"; using Fn = Fn_get_LevelInstance; };
    ::APAHPCEMFND* get_LevelInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_LEVELINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::APAHPCEMFND* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_LEVELINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cartography = ::RPG::Client::NavMap::FiveDim::CartographyFiveDim* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cartography { static constexpr ::std::uintptr_t rva = 0xED8D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cartography"; using Fn = Fn_get_Cartography; };
    ::RPG::Client::NavMap::FiveDim::CartographyFiveDim* get_Cartography(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_CARTOGRAPHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::CartographyFiveDim* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_CARTOGRAPHY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayerIn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerIn { static constexpr ::std::uintptr_t rva = 0xED8D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerIn"; using Fn = Fn_get_IsPlayerIn; };
    ::System::Boolean get_IsPlayerIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_ISPLAYERIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_ISPLAYERIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowEmptyMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowEmptyMap { static constexpr ::std::uintptr_t rva = 0xED8D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowEmptyMap"; using Fn = Fn_get_IsShowEmptyMap; };
    ::System::Boolean get_IsShowEmptyMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_ISSHOWEMPTYMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_ISSHOWEMPTYMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SurfaceConnectIcons = ::Il2CppList<::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SurfaceConnectIcons { static constexpr ::std::uintptr_t rva = 0xED8D750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SurfaceConnectIcons"; using Fn = Fn_get_SurfaceConnectIcons; };
    ::Il2CppList<::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon*>* get_SurfaceConnectIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_SURFACECONNECTICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_SURFACECONNECTICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Icons = ::Il2CppList<::RPG::Client::NavMap::FiveDim::EntityIcon*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Icons { static constexpr ::std::uintptr_t rva = 0xED8D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Icons"; using Fn = Fn_get_Icons; };
    ::Il2CppList<::RPG::Client::NavMap::FiveDim::EntityIcon*>* get_Icons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_ICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::FiveDim::EntityIcon*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_ICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MissionIcons = ::Il2CppList<::RPG::Client::NavMap::FiveDim::MissionIcon*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MissionIcons { static constexpr ::std::uintptr_t rva = 0xED8D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MissionIcons"; using Fn = Fn_get_MissionIcons; };
    ::Il2CppList<::RPG::Client::NavMap::FiveDim::MissionIcon*>* get_MissionIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_MISSIONICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::FiveDim::MissionIcon*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_MISSIONICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Sections = ::Il2CppList<::RPG::Client::NavMap::FiveDim::SectionConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sections { static constexpr ::std::uintptr_t rva = 0xED8D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sections"; using Fn = Fn_get_Sections; };
    ::Il2CppList<::RPG::Client::NavMap::FiveDim::SectionConfig*>* get_Sections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_SECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::FiveDim::SectionConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_SECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Fogs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fogs { static constexpr ::std::uintptr_t rva = 0xED8D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fogs"; using Fn = Fn_get_Fogs; };
    ::Il2CppObject* get_Fogs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_FOGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_FOGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContainerGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerGroupID { static constexpr ::std::uintptr_t rva = 0xED895C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerGroupID"; using Fn = Fn_get_ContainerGroupID; };
    ::System::UInt32 get_ContainerGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_CONTAINERGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_CONTAINERGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContainerInstanceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainerInstanceID { static constexpr ::std::uintptr_t rva = 0xED89610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainerInstanceID"; using Fn = Fn_get_ContainerInstanceID; };
    ::System::UInt32 get_ContainerInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_CONTAINERINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_CONTAINERINSTANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CheatSheet = ::PLEODCMINJF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheatSheet { static constexpr ::std::uintptr_t rva = 0xED8D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheatSheet"; using Fn = Fn_get_CheatSheet; };
    ::PLEODCMINJF* get_CheatSheet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_CHEATSHEET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLEODCMINJF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_CHEATSHEET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnitLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitLength { static constexpr ::std::uintptr_t rva = 0xED8D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitLength"; using Fn = Fn_get_UnitLength; };
    ::System::Single get_UnitLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_UNITLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_UNITLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnitPixelCount = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnitPixelCount { static constexpr ::std::uintptr_t rva = 0xED8D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitPixelCount"; using Fn = Fn_get_UnitPixelCount; };
    ::System::Int16 get_UnitPixelCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_UNITPIXELCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_UNITPIXELCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MapData = ::RPG::Client::NavMap::MapData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapData { static constexpr ::std::uintptr_t rva = 0xED8D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapData"; using Fn = Fn_get_MapData; };
    ::RPG::Client::NavMap::MapData* get_MapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_MAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::MapData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GET_MAPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasSectionShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSectionShow { static constexpr ::std::uintptr_t rva = 0xED8DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSectionShow"; using Fn = Fn_HasSectionShow; };
    ::System::Boolean HasSectionShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_HASSECTIONSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_HASSECTIONSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsSectionShow = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::SectionConfig*, const ::MethodInfo*);
    struct Hook_IsSectionShow { static constexpr ::std::uintptr_t rva = 0xED8DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSectionShow"; using Fn = Fn_IsSectionShow; };
    ::System::Boolean IsSectionShow(::RPG::Client::NavMap::FiveDim::SectionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_ISSECTIONSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::SectionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_ISSECTIONSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsFogUnlock = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsFogUnlock { static constexpr ::std::uintptr_t rva = 0xED8DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFogUnlock"; using Fn = Fn_m_IsFogUnlock; };
    ::System::Boolean m_IsFogUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_ISFOGUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_ISFOGUNLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInLockFog = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsInLockFog { static constexpr ::std::uintptr_t rva = 0xED8DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInLockFog"; using Fn = Fn_IsInLockFog; };
    ::System::Boolean IsInLockFog(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_ISINLOCKFOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_ISINLOCKFOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMapLocalPosition = ::UnityEngine::Vector3 (*)(void*, ::JNJPJOPEDHP*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetMapLocalPosition { static constexpr ::std::uintptr_t rva = 0xED8DD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapLocalPosition"; using Fn = Fn_GetMapLocalPosition; };
    ::UnityEngine::Vector3 GetMapLocalPosition(::JNJPJOPEDHP* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETMAPLOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::JNJPJOPEDHP*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETMAPLOCALPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPlayerMapLocalPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerMapLocalPosition { static constexpr ::std::uintptr_t rva = 0xED8DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerMapLocalPosition"; using Fn = Fn_GetPlayerMapLocalPosition; };
    ::UnityEngine::Vector3 GetPlayerMapLocalPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETPLAYERMAPLOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETPLAYERMAPLOCALPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlayerMapLocalRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerMapLocalRotation { static constexpr ::std::uintptr_t rva = 0xED8E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerMapLocalRotation"; using Fn = Fn_GetPlayerMapLocalRotation; };
    ::UnityEngine::Quaternion GetPlayerMapLocalRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETPLAYERMAPLOCALROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETPLAYERMAPLOCALROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetPlayerTransformOnSurface = ::System::Boolean (*)(void*, ::KLNKLOMDIIC*, const ::MethodInfo*);
    struct Hook_m_GetPlayerTransformOnSurface { static constexpr ::std::uintptr_t rva = 0xED8E150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPlayerTransformOnSurface"; using Fn = Fn_m_GetPlayerTransformOnSurface; };
    ::System::Boolean m_GetPlayerTransformOnSurface(::KLNKLOMDIIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETPLAYERTRANSFORMONSURFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KLNKLOMDIIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETPLAYERTRANSFORMONSURFACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAddEntityIcon = ::System::Void (*)(void*, ::RPG::Client::NavMap::FiveDim::EntityIcon*, const ::MethodInfo*);
    struct Hook_TryAddEntityIcon { static constexpr ::std::uintptr_t rva = 0xED8E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddEntityIcon"; using Fn = Fn_TryAddEntityIcon; };
    ::System::Void TryAddEntityIcon(::RPG::Client::NavMap::FiveDim::EntityIcon* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_TRYADDENTITYICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::FiveDim::EntityIcon*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_TRYADDENTITYICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortEntityIcons = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortEntityIcons { static constexpr ::std::uintptr_t rva = 0xED89440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortEntityIcons"; using Fn = Fn_SortEntityIcons; };
    ::System::Void SortEntityIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_SORTENTITYICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_SORTENTITYICONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateSurfaces = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateSurfaces { static constexpr ::std::uintptr_t rva = 0xED8E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSurfaces"; using Fn = Fn_m_CreateSurfaces; };
    ::System::Void m_CreateSurfaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CREATESURFACES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CREATESURFACES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xED8E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectChestIcons = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectChestIcons { static constexpr ::std::uintptr_t rva = 0xED8E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectChestIcons"; using Fn = Fn_m_CollectChestIcons; };
    ::System::Void m_CollectChestIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_COLLECTCHESTICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_COLLECTCHESTICONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ContainsSurface = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsSurface { static constexpr ::std::uintptr_t rva = 0xED8F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsSurface"; using Fn = Fn_ContainsSurface; };
    ::System::Boolean ContainsSurface(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CONTAINSSURFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CONTAINSSURFACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsConnectTarget = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon__SurfaceConnectTarget*, const ::MethodInfo*);
    struct Hook_ContainsConnectTarget { static constexpr ::std::uintptr_t rva = 0xED8F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsConnectTarget"; using Fn = Fn_ContainsConnectTarget; };
    ::System::Boolean ContainsConnectTarget(::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon__SurfaceConnectTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CONTAINSCONNECTTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::FiveDim::SurfaceConnectIcon__SurfaceConnectTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CONTAINSCONNECTTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrackingEntityIcon = ::RPG::Client::NavMap::FiveDim::EntityIcon* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrackingEntityIcon { static constexpr ::std::uintptr_t rva = 0xED8F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackingEntityIcon"; using Fn = Fn_GetTrackingEntityIcon; };
    ::RPG::Client::NavMap::FiveDim::EntityIcon* GetTrackingEntityIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETTRACKINGENTITYICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::EntityIcon* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETTRACKINGENTITYICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrackingMissionIcon = ::RPG::Client::NavMap::FiveDim::MissionIcon* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrackingMissionIcon { static constexpr ::std::uintptr_t rva = 0xED8F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackingMissionIcon"; using Fn = Fn_GetTrackingMissionIcon; };
    ::RPG::Client::NavMap::FiveDim::MissionIcon* GetTrackingMissionIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETTRACKINGMISSIONICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::MissionIcon* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETTRACKINGMISSIONICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasChestIcon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasChestIcon { static constexpr ::std::uintptr_t rva = 0xED8F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasChestIcon"; using Fn = Fn_HasChestIcon; };
    ::System::Boolean HasChestIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_HASCHESTICON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_HASCHESTICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSurface = ::BCMOLHGOPEK* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSurface { static constexpr ::std::uintptr_t rva = 0xED892C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSurface"; using Fn = Fn_GetSurface; };
    ::BCMOLHGOPEK* GetSurface(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETSURFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCMOLHGOPEK* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_GETSURFACE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::NavMap::FiveDim::Face* (*)(::RPG::GameCore::FiveDimMapFaceConfig*, ::APAHPCEMFND*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED8F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::NavMap::FiveDim::Face* Create(::RPG::GameCore::FiveDimMapFaceConfig* a1, ::APAHPCEMFND* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::FiveDim::Face* (*)(::RPG::GameCore::FiveDimMapFaceConfig*, ::APAHPCEMFND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_FIVEDIM_FACE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Face) == 0x48, "Face size mismatch");
static_assert(offsetof(Face, m_Icons_k_u_BackingField) == 0x10, "Face.m_Icons_k_u_BackingField offset mismatch");
static_assert(offsetof(Face, m_Surfaces) == 0x18, "Face.m_Surfaces offset mismatch");
static_assert(offsetof(Face, m_LevelInstance_k_u_BackingField) == 0x20, "Face.m_LevelInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(Face, m_MissionIcons_k_u_BackingField) == 0x28, "Face.m_MissionIcons_k_u_BackingField offset mismatch");
static_assert(offsetof(Face, m_FaceConfig) == 0x30, "Face.m_FaceConfig offset mismatch");
static_assert(offsetof(Face, m_SurfaceConnectIcons_k_u_BackingField) == 0x38, "Face.m_SurfaceConnectIcons_k_u_BackingField offset mismatch");
static_assert(offsetof(Face, m_FaceIndex_k_u_BackingField) == 0x40, "Face.m_FaceIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap::FiveDim
