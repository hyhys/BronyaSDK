#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CartographyBaseData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xED7DD50)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_INITCAMERAORIGINROTATION_OFFSET UNITYSDK_OFFSET(0xED7DEF0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GETICONCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xED7E220)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_UPDATEPLAYER3DICON_OFFSET UNITYSDK_OFFSET(0xED7E4F0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_UPDATEOUTCONTROLTEAMLEADER3DICON_OFFSET UNITYSDK_OFFSET(0xED7EBF0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_NAVMAPAREADATA_OFFSET UNITYSDK_OFFSET(0xED7F010)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_SUBNAVMAPDATA_OFFSET UNITYSDK_OFFSET(0xED7F080)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_AREATYPE_OFFSET UNITYSDK_OFFSET(0xED7F110)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_ISICON3DSHOW_OFFSET UNITYSDK_OFFSET(0xED7F1C0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_ROOTPOSITION_OFFSET UNITYSDK_OFFSET(0xED7F210)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_SET_ROOTPOSITION_OFFSET UNITYSDK_OFFSET(0xED7F230)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_ROOTROTATION_OFFSET UNITYSDK_OFFSET(0xED7F240)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_SET_ROOTROTATION_OFFSET UNITYSDK_OFFSET(0xED7F250)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_INITROTATION_OFFSET UNITYSDK_OFFSET(0xED7F260)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_MAP3DPLAYERICON_OFFSET UNITYSDK_OFFSET(0xED7F460)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_OUTCONTROLTEAMLEADER3DICON_OFFSET UNITYSDK_OFFSET(0xED7F5E0)
#define RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_MAP3DICONLIST_OFFSET UNITYSDK_OFFSET(0xED7F760)

namespace RPG::Client::NavMap {
namespace offsets {
struct Cartography3DBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77898u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RootPosition_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_RootRotation_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_CameraOriginRotation = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED7DD50u;
    static constexpr ::std::uintptr_t kRva_m_InitCameraOriginRotation = 0xED7DEF0u;
    static constexpr ::std::uintptr_t kRva_m_GetIconCollector = 0xED7E220u;
    static constexpr int kSlot_m_GetIconCollector = 24;
    static constexpr ::std::uintptr_t kRva_UpdatePlayer3DIcon = 0xED7E4F0u;
    static constexpr ::std::uintptr_t kRva_UpdateOutControlTeamLeader3DIcon = 0xED7EBF0u;
    static constexpr ::std::uintptr_t kRva_get_u_NavMapAreaData = 0xED7F010u;
    static constexpr ::std::uintptr_t kRva_get_SubNavMapData = 0xED7F080u;
    static constexpr ::std::uintptr_t kRva_get_AreaType = 0xED7F110u;
    static constexpr int kSlot_get_AreaType = 31;
    static constexpr ::std::uintptr_t kRva_IsIcon3DShow = 0xED7F1C0u;
    static constexpr int kSlot_IsIcon3DShow = 33;
    static constexpr ::std::uintptr_t kRva_get_RootPosition = 0xED7F210u;
    static constexpr int kSlot_get_RootPosition = 27;
    static constexpr ::std::uintptr_t kRva_set_RootPosition = 0xED7F230u;
    static constexpr ::std::uintptr_t kRva_get_RootRotation = 0xED7F240u;
    static constexpr int kSlot_get_RootRotation = 28;
    static constexpr ::std::uintptr_t kRva_set_RootRotation = 0xED7F250u;
    static constexpr ::std::uintptr_t kRva_get_InitRotation = 0xED7F260u;
    static constexpr int kSlot_get_InitRotation = 29;
    static constexpr int kSlot_get_Map3DPrefabPath = 30;
    static constexpr ::std::uintptr_t kRva_get_Map3DPlayerIcon = 0xED7F460u;
    static constexpr int kSlot_get_Map3DPlayerIcon = 25;
    static constexpr ::std::uintptr_t kRva_get_OutControlTeamLeader3DIcon = 0xED7F5E0u;
    static constexpr ::std::uintptr_t kRva_get_Map3DIconList = 0xED7F760u;
    static constexpr int kSlot_get_Map3DIconList = 26;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Cartography3DBase_TypeDefinitionIndex = 77898u;
#pragma pack(push, 1)
class Cartography3DBase : public ::RPG::Client::NavMap::CartographyBaseData {
public:
    ::UnityEngine::Vector3 m_RootPosition_k_u_BackingField; // 0x50
    ::UnityEngine::Quaternion m_RootRotation_k_u_BackingField; // 0x5C
    ::UnityEngine::Quaternion CameraOriginRotation; // 0x6C
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NavMap::SubNavMapData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED7DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NavMap::SubNavMapData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NavMap::SubNavMapData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitCameraOriginRotation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCameraOriginRotation { static constexpr ::std::uintptr_t rva = 0xED7DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCameraOriginRotation"; using Fn = Fn_m_InitCameraOriginRotation; };
    ::System::Void m_InitCameraOriginRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_INITCAMERAORIGINROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_INITCAMERAORIGINROTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetIconCollector = ::RPG::Client::NavMap::IconCollectorBase* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetIconCollector { static constexpr ::std::uintptr_t rva = 0xED7E220u; static constexpr int slot = 24; static constexpr ::std::string_view name = "_GetIconCollector"; using Fn = Fn_m_GetIconCollector; };
    ::RPG::Client::NavMap::IconCollectorBase* m_GetIconCollector(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GETICONCOLLECTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::IconCollectorBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GETICONCOLLECTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::IconCollectorBase* CallVirtual_m_GetIconCollector() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::IconCollectorBase*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_UpdatePlayer3DIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdatePlayer3DIcon { static constexpr ::std::uintptr_t rva = 0xED7E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdatePlayer3DIcon"; using Fn = Fn_UpdatePlayer3DIcon; };
    ::System::Void UpdatePlayer3DIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_UPDATEPLAYER3DICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_UPDATEPLAYER3DICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateOutControlTeamLeader3DIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateOutControlTeamLeader3DIcon { static constexpr ::std::uintptr_t rva = 0xED7EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateOutControlTeamLeader3DIcon"; using Fn = Fn_UpdateOutControlTeamLeader3DIcon; };
    ::System::Void UpdateOutControlTeamLeader3DIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_UPDATEOUTCONTROLTEAMLEADER3DICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_UPDATEOUTCONTROLTEAMLEADER3DICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_NavMapAreaData = ::RPG::Client::NavMap::AreaData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_NavMapAreaData { static constexpr ::std::uintptr_t rva = 0xED7F010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__NavMapAreaData"; using Fn = Fn_get_u_NavMapAreaData; };
    ::RPG::Client::NavMap::AreaData* get_u_NavMapAreaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_NAVMAPAREADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::AreaData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_NAVMAPAREADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubNavMapData = ::RPG::Client::NavMap::SubNavMapData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubNavMapData { static constexpr ::std::uintptr_t rva = 0xED7F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubNavMapData"; using Fn = Fn_get_SubNavMapData; };
    ::RPG::Client::NavMap::SubNavMapData* get_SubNavMapData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_SUBNAVMAPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::SubNavMapData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_SUBNAVMAPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaType = ::RPG::GameCore::MinimapAreaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaType { static constexpr ::std::uintptr_t rva = 0xED7F110u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_AreaType"; using Fn = Fn_get_AreaType; };
    ::RPG::GameCore::MinimapAreaType get_AreaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_AREATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MinimapAreaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_AREATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MinimapAreaType CallVirtual_get_AreaType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MinimapAreaType>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_IsIcon3DShow = ::System::Boolean (*)(void*, ::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*);
    struct Hook_IsIcon3DShow { static constexpr ::std::uintptr_t rva = 0xED7F1C0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "IsIcon3DShow"; using Fn = Fn_IsIcon3DShow; };
    ::System::Boolean IsIcon3DShow(::RPG::Client::NavMap::NavMap3DIconData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_ISICON3DSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_ISICON3DSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsIcon3DShow(::RPG::Client::NavMap::NavMap3DIconData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_get_RootPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootPosition { static constexpr ::std::uintptr_t rva = 0xED7F210u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_RootPosition"; using Fn = Fn_get_RootPosition; };
    ::UnityEngine::Vector3 get_RootPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_ROOTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_ROOTPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_RootPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_set_RootPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_RootPosition { static constexpr ::std::uintptr_t rva = 0xED7F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RootPosition"; using Fn = Fn_set_RootPosition; };
    ::System::Void set_RootPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_SET_ROOTPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_SET_ROOTPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RootRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootRotation { static constexpr ::std::uintptr_t rva = 0xED7F240u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_RootRotation"; using Fn = Fn_get_RootRotation; };
    ::UnityEngine::Quaternion get_RootRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_ROOTROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_ROOTROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Quaternion CallVirtual_get_RootRotation() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Quaternion>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_set_RootRotation = ::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_set_RootRotation { static constexpr ::std::uintptr_t rva = 0xED7F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RootRotation"; using Fn = Fn_set_RootRotation; };
    ::System::Void set_RootRotation(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_SET_ROOTROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_SET_ROOTROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitRotation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitRotation { static constexpr ::std::uintptr_t rva = 0xED7F260u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_InitRotation"; using Fn = Fn_get_InitRotation; };
    ::UnityEngine::Quaternion get_InitRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_INITROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_INITROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Quaternion CallVirtual_get_InitRotation() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Quaternion>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    ::System::String* CallVirtual_get_Map3DPrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_Map3DPlayerIcon = ::RPG::Client::NavMap::NavMap3DIconData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Map3DPlayerIcon { static constexpr ::std::uintptr_t rva = 0xED7F460u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_Map3DPlayerIcon"; using Fn = Fn_get_Map3DPlayerIcon; };
    ::RPG::Client::NavMap::NavMap3DIconData* get_Map3DPlayerIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_MAP3DPLAYERICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::NavMap3DIconData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_MAP3DPLAYERICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::NavMap::NavMap3DIconData* CallVirtual_get_Map3DPlayerIcon() {
        return ::unitysdk::invoke_virtual<::RPG::Client::NavMap::NavMap3DIconData*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_OutControlTeamLeader3DIcon = ::RPG::Client::NavMap::NavMap3DIconData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutControlTeamLeader3DIcon { static constexpr ::std::uintptr_t rva = 0xED7F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OutControlTeamLeader3DIcon"; using Fn = Fn_get_OutControlTeamLeader3DIcon; };
    ::RPG::Client::NavMap::NavMap3DIconData* get_OutControlTeamLeader3DIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_OUTCONTROLTEAMLEADER3DICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::NavMap::NavMap3DIconData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_OUTCONTROLTEAMLEADER3DICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Map3DIconList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Map3DIconList { static constexpr ::std::uintptr_t rva = 0xED7F760u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_Map3DIconList"; using Fn = Fn_get_Map3DIconList; };
    ::Il2CppObject* get_Map3DIconList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_MAP3DICONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NAVMAP_CARTOGRAPHY3DBASE_GET_MAP3DICONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Map3DIconList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Cartography3DBase) == 0x80, "Cartography3DBase size mismatch");
static_assert(offsetof(Cartography3DBase, m_RootPosition_k_u_BackingField) == 0x50, "Cartography3DBase.m_RootPosition_k_u_BackingField offset mismatch");
static_assert(offsetof(Cartography3DBase, m_RootRotation_k_u_BackingField) == 0x5C, "Cartography3DBase.m_RootRotation_k_u_BackingField offset mismatch");
static_assert(offsetof(Cartography3DBase, CameraOriginRotation) == 0x6C, "Cartography3DBase.CameraOriginRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::NavMap
