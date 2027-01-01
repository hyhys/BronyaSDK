#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DYNAMICPREFABLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xE058DD0)
#define RPG_CLIENT_DYNAMICPREFABLOADER_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xE0587E0)
#define RPG_CLIENT_DYNAMICPREFABLOADER_GET_PREFABREFERENCES_OFFSET UNITYSDK_OFFSET(0xE058830)
#define RPG_CLIENT_DYNAMICPREFABLOADER_GET_MOUNTPOINT_OFFSET UNITYSDK_OFFSET(0xE058870)
#define RPG_CLIENT_DYNAMICPREFABLOADER_KFEGGNMICEN_OFFSET UNITYSDK_OFFSET(0xE0588B0)
#define RPG_CLIENT_DYNAMICPREFABLOADER_DGBNOCDMBIH_OFFSET UNITYSDK_OFFSET(0xE058900)
#define RPG_CLIENT_DYNAMICPREFABLOADER_HOKJHAIOHPO_OFFSET UNITYSDK_OFFSET(0xE058B60)
#define RPG_CLIENT_DYNAMICPREFABLOADER_HOKJHAIOHPO_OFFSET_2 UNITYSDK_OFFSET(0xE058BE0)
#define RPG_CLIENT_DYNAMICPREFABLOADER_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0xE058D20)

namespace RPG::Client {
namespace offsets {
struct DynamicPrefabLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76069u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrefabReferences = 0x10u;
    static constexpr ::std::size_t kField_m_MountPoint = 0x18u;
    static constexpr ::std::size_t kField_m_LoadedPrefabs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE058DD0u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xE0587E0u;
    static constexpr ::std::uintptr_t kRva_get_PrefabReferences = 0xE058830u;
    static constexpr ::std::uintptr_t kRva_get_MountPoint = 0xE058870u;
    static constexpr ::std::uintptr_t kRva_KFEGGNMICEN = 0xE0588B0u;
    static constexpr ::std::uintptr_t kRva_DGBNOCDMBIH = 0xE058900u;
    static constexpr ::std::uintptr_t kRva_HOKJHAIOHPO = 0xE058B60u;
    static constexpr ::std::uintptr_t kRva_HOKJHAIOHPO_2 = 0xE058BE0u;
    static constexpr ::std::uintptr_t kRva_ABKBOGIGAEH = 0xE058D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicPrefabLoader_TypeDefinitionIndex = 76069u;
#pragma pack(push, 1)
class DynamicPrefabLoader : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::WeakAssetReference>* m_PrefabReferences; // 0x10
    ::UnityEngine::Transform* m_MountPoint; // 0x18
    ::Il2CppArray<::UnityEngine::GameObject*>* m_LoadedPrefabs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE058DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPREFABLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPREFABLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xE0587E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPREFABLOADER_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPREFABLOADER_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabReferences = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabReferences { static constexpr ::std::uintptr_t rva = 0xE058830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabReferences"; using Fn = Fn_get_PrefabReferences; };
    ::Il2CppObject* get_PrefabReferences(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPREFABLOADER_GET_PREFABREFERENCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPREFABLOADER_GET_PREFABREFERENCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MountPoint = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MountPoint { static constexpr ::std::uintptr_t rva = 0xE058870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MountPoint"; using Fn = Fn_get_MountPoint; };
    ::UnityEngine::Transform* get_MountPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPREFABLOADER_GET_MOUNTPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPREFABLOADER_GET_MOUNTPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KFEGGNMICEN = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_KFEGGNMICEN { static constexpr ::std::uintptr_t rva = 0xE0588B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFEGGNMICEN"; using Fn = Fn_KFEGGNMICEN; };
    ::System::Void KFEGGNMICEN(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPREFABLOADER_KFEGGNMICEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPREFABLOADER_KFEGGNMICEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGBNOCDMBIH = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DGBNOCDMBIH { static constexpr ::std::uintptr_t rva = 0xE058900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGBNOCDMBIH"; using Fn = Fn_DGBNOCDMBIH; };
    ::UnityEngine::GameObject* DGBNOCDMBIH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPREFABLOADER_DGBNOCDMBIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPREFABLOADER_DGBNOCDMBIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOKJHAIOHPO = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HOKJHAIOHPO { static constexpr ::std::uintptr_t rva = 0xE058B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOKJHAIOHPO"; using Fn = Fn_HOKJHAIOHPO; };
    ::UnityEngine::GameObject* HOKJHAIOHPO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPREFABLOADER_HOKJHAIOHPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPREFABLOADER_HOKJHAIOHPO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOKJHAIOHPO_2 = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_HOKJHAIOHPO_2 { static constexpr ::std::uintptr_t rva = 0xE058BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOKJHAIOHPO"; using Fn = Fn_HOKJHAIOHPO_2; };
    ::UnityEngine::GameObject* HOKJHAIOHPO_2(::System::Int32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPREFABLOADER_HOKJHAIOHPO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPREFABLOADER_HOKJHAIOHPO_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ABKBOGIGAEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ABKBOGIGAEH { static constexpr ::std::uintptr_t rva = 0xE058D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABKBOGIGAEH"; using Fn = Fn_ABKBOGIGAEH; };
    ::System::Void ABKBOGIGAEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DYNAMICPREFABLOADER_ABKBOGIGAEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DYNAMICPREFABLOADER_ABKBOGIGAEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicPrefabLoader) == 0x28, "DynamicPrefabLoader size mismatch");
static_assert(offsetof(DynamicPrefabLoader, m_PrefabReferences) == 0x10, "DynamicPrefabLoader.m_PrefabReferences offset mismatch");
static_assert(offsetof(DynamicPrefabLoader, m_MountPoint) == 0x18, "DynamicPrefabLoader.m_MountPoint offset mismatch");
static_assert(offsetof(DynamicPrefabLoader, m_LoadedPrefabs) == 0x20, "DynamicPrefabLoader.m_LoadedPrefabs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
