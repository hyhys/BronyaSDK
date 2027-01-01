#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CONFIGMANIFEST_CTOR_OFFSET UNITYSDK_OFFSET(0xFAA9A20)
#define RPG_GAMECORE_CONFIGMANIFEST_INITIALIZECONFIGMANIFEST_OFFSET UNITYSDK_OFFSET(0xFAA6D40)
#define RPG_GAMECORE_CONFIGMANIFEST_GET_MANIFESTITEMS_OFFSET UNITYSDK_OFFSET(0xFAA75A0)
#define RPG_GAMECORE_CONFIGMANIFEST_GETCONFIGLISTBYTYPE_OFFSET UNITYSDK_OFFSET(0xFAA7600)
#define RPG_GAMECORE_CONFIGMANIFEST_GETALLCONFIGTYPES_OFFSET UNITYSDK_OFFSET(0xFAA7970)
#define RPG_GAMECORE_CONFIGMANIFEST_TOJSON_OFFSET UNITYSDK_OFFSET(0xFAA7BE0)
#define RPG_GAMECORE_CONFIGMANIFEST_FROMJSON_OFFSET UNITYSDK_OFFSET(0xFAA8110)
#define RPG_GAMECORE_CONFIGMANIFEST_LOADBYFILEDISCOVERY_OFFSET UNITYSDK_OFFSET(0xFAA84C0)
#define RPG_GAMECORE_CONFIGMANIFEST_LOADMANIFESTITEMBYFILEDISCOVERY_OFFSET UNITYSDK_OFFSET(0xFAA8640)
#define RPG_GAMECORE_CONFIGMANIFEST_DISCOVERCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xFAA8B20)
#define RPG_GAMECORE_CONFIGMANIFEST_DISCOVERCONFIGLIST_OFFSET_2 UNITYSDK_OFFSET(0xFAA8DC0)
#define RPG_GAMECORE_CONFIGMANIFEST_LOADMANIFEST_OFFSET UNITYSDK_OFFSET(0xFAA7890)
#define RPG_GAMECORE_CONFIGMANIFEST_RELEASEMANIFEST_OFFSET UNITYSDK_OFFSET(0xFAA98D0)

namespace RPG::GameCore {
namespace offsets {
struct ConfigManifest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58861u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsLoaded = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_ManifestItems = 0x67970u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAA9A20u;
    static constexpr ::std::uintptr_t kRva_InitializeConfigManifest = 0xFAA6D40u;
    static constexpr ::std::uintptr_t kRva_get_ManifestItems = 0xFAA75A0u;
    static constexpr ::std::uintptr_t kRva_GetConfigListByType = 0xFAA7600u;
    static constexpr ::std::uintptr_t kRva_GetAllConfigTypes = 0xFAA7970u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0xFAA7BE0u;
    static constexpr ::std::uintptr_t kRva_FromJson = 0xFAA8110u;
    static constexpr ::std::uintptr_t kRva_LoadByFileDiscovery = 0xFAA84C0u;
    static constexpr ::std::uintptr_t kRva_LoadManifestItemByFileDiscovery = 0xFAA8640u;
    static constexpr ::std::uintptr_t kRva_DiscoverConfigList = 0xFAA8B20u;
    static constexpr ::std::uintptr_t kRva_m_DiscoverConfigList = 0xFAA8DC0u;
    static constexpr ::std::uintptr_t kRva_LoadManifest = 0xFAA7890u;
    static constexpr ::std::uintptr_t kRva_ReleaseManifest = 0xFAA98D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManifest_TypeDefinitionIndex = 58861u;
#pragma pack(push, 1)
class ConfigManifest : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::GameCore::ConfigManifest__u_u_O;
    using u_u_c = ::RPG::GameCore::ConfigManifest__u_u_c;
    ::System::Boolean m_IsLoaded; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::LPFLPADDLAI*>** StaticGet_m_ManifestItems() noexcept {
        return reinterpret_cast<::Il2CppList<::LPFLPADDLAI*>**>(::Il2CppClass::GetStaticFieldFromIndex(ConfigManifest_TypeDefinitionIndex, 0x67970u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAA9A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeConfigManifest = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_InitializeConfigManifest { static constexpr ::std::uintptr_t rva = 0xFAA6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeConfigManifest"; using Fn = Fn_InitializeConfigManifest; };
    static ::System::Void InitializeConfigManifest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_INITIALIZECONFIGMANIFEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_INITIALIZECONFIGMANIFEST_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ManifestItems = ::Il2CppList<::LPFLPADDLAI*>* (*)(const ::MethodInfo*);
    struct Hook_get_ManifestItems { static constexpr ::std::uintptr_t rva = 0xFAA75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ManifestItems"; using Fn = Fn_get_ManifestItems; };
    static ::Il2CppList<::LPFLPADDLAI*>* get_ManifestItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_GET_MANIFESTITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LPFLPADDLAI*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_GET_MANIFESTITEMS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetConfigListByType = ::Il2CppArray<::System::String*>* (*)(void*, ::RPG::GameCore::JsonConfigListType, const ::MethodInfo*);
    struct Hook_GetConfigListByType { static constexpr ::std::uintptr_t rva = 0xFAA7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfigListByType"; using Fn = Fn_GetConfigListByType; };
    ::Il2CppArray<::System::String*>* GetConfigListByType(::RPG::GameCore::JsonConfigListType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_GETCONFIGLISTBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::RPG::GameCore::JsonConfigListType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_GETCONFIGLISTBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllConfigTypes = ::Il2CppArray<::RPG::GameCore::JsonConfigListType>* (*)(const ::MethodInfo*);
    struct Hook_GetAllConfigTypes { static constexpr ::std::uintptr_t rva = 0xFAA7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllConfigTypes"; using Fn = Fn_GetAllConfigTypes; };
    static ::Il2CppArray<::RPG::GameCore::JsonConfigListType>* GetAllConfigTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_GETALLCONFIGTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::JsonConfigListType>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_GETALLCONFIGTYPES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(::RPG::GameCore::ConfigManifest*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0xFAA7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    static ::System::String* ToJson(::RPG::GameCore::ConfigManifest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::ConfigManifest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_TOJSON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FromJson = ::System::Void (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*);
    struct Hook_FromJson { static constexpr ::std::uintptr_t rva = 0xFAA8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromJson"; using Fn = Fn_FromJson; };
    ::System::Void FromJson(::SimpleJSON::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_FROMJSON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SimpleJSON::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_FROMJSON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadByFileDiscovery = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoadByFileDiscovery { static constexpr ::std::uintptr_t rva = 0xFAA84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadByFileDiscovery"; using Fn = Fn_LoadByFileDiscovery; };
    ::System::Void LoadByFileDiscovery(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_LOADBYFILEDISCOVERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_LOADBYFILEDISCOVERY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadManifestItemByFileDiscovery = ::System::Void (*)(void*, ::LPFLPADDLAI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LoadManifestItemByFileDiscovery { static constexpr ::std::uintptr_t rva = 0xFAA8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadManifestItemByFileDiscovery"; using Fn = Fn_LoadManifestItemByFileDiscovery; };
    ::System::Void LoadManifestItemByFileDiscovery(::LPFLPADDLAI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_LOADMANIFESTITEMBYFILEDISCOVERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPFLPADDLAI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_LOADMANIFESTITEMBYFILEDISCOVERY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DiscoverConfigList = ::Il2CppArray<::System::String*>* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DiscoverConfigList { static constexpr ::std::uintptr_t rva = 0xFAA8B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DiscoverConfigList"; using Fn = Fn_DiscoverConfigList; };
    static ::Il2CppArray<::System::String*>* DiscoverConfigList(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_DISCOVERCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_DISCOVERCONFIGLIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_DiscoverConfigList = ::System::Void (*)(::System::String*, ::System::String*, ::Il2CppList<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DiscoverConfigList { static constexpr ::std::uintptr_t rva = 0xFAA8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DiscoverConfigList"; using Fn = Fn_m_DiscoverConfigList; };
    static ::System::Void m_DiscoverConfigList(::System::String* a1, ::System::String* a2, ::Il2CppList<::System::String*>* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_DISCOVERCONFIGLIST_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::Il2CppList<::System::String*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_DISCOVERCONFIGLIST_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoadManifest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadManifest { static constexpr ::std::uintptr_t rva = 0xFAA7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadManifest"; using Fn = Fn_LoadManifest; };
    ::System::Void LoadManifest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_LOADMANIFEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_LOADMANIFEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseManifest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseManifest { static constexpr ::std::uintptr_t rva = 0xFAA98D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseManifest"; using Fn = Fn_ReleaseManifest; };
    ::System::Void ReleaseManifest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONFIGMANIFEST_RELEASEMANIFEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONFIGMANIFEST_RELEASEMANIFEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManifest) == 0x18, "ConfigManifest size mismatch");
static_assert(offsetof(ConfigManifest, m_IsLoaded) == 0x10, "ConfigManifest.m_IsLoaded offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
