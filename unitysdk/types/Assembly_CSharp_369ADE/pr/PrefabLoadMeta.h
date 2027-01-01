#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_AssetSystem_7E2D29/WeakAssetReference.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PREFABLOADMETA_CTOR_OFFSET UNITYSDK_OFFSET(0xF05CD90)
#define RPG_CLIENT_PREFABLOADMETA_GET_PREFAB_OFFSET UNITYSDK_OFFSET(0xF05C590)
#define RPG_CLIENT_PREFABLOADMETA_GET_MULTIPREFABLIST_OFFSET UNITYSDK_OFFSET(0xF05C600)
#define RPG_CLIENT_PREFABLOADMETA_INSTANTIATE_OFFSET UNITYSDK_OFFSET(0xF05C7F0)
#define RPG_CLIENT_PREFABLOADMETA_INSTANTIATE_OFFSET_2 UNITYSDK_OFFSET(0xF05C940)
#define RPG_CLIENT_PREFABLOADMETA_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF05CC10)

namespace RPG::Client {
namespace offsets {
struct PrefabLoadMeta_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76191u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Prefab = 0x18u;
    static constexpr ::std::size_t kField_m_MultiPrefabList = 0x20u;
    static constexpr ::std::size_t kField_PrefabReference = 0x28u;
    static constexpr ::std::size_t kField_MultiPrefabReferences = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF05CD90u;
    static constexpr ::std::uintptr_t kRva_get_Prefab = 0xF05C590u;
    static constexpr ::std::uintptr_t kRva_get_MultiPrefabList = 0xF05C600u;
    static constexpr ::std::uintptr_t kRva_Instantiate = 0xF05C7F0u;
    static constexpr ::std::uintptr_t kRva_Instantiate_2 = 0xF05C940u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF05CC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrefabLoadMeta_TypeDefinitionIndex = 76191u;
#pragma pack(push, 1)
class PrefabLoadMeta : public ::UnityEngine::MonoBehaviour {
public:
    using WeakAssetReferenceList = ::RPG::Client::PrefabLoadMeta__WeakAssetReferenceList;
    ::UnityEngine::GameObject* m_Prefab; // 0x18
    ::RPG::Client::PrefabLoadMeta__WeakAssetReferenceList* m_MultiPrefabList; // 0x20
    ::RPG::Client::WeakAssetReference PrefabReference; // 0x28
    ::Il2CppList<::RPG::Client::WeakAssetReference>* MultiPrefabReferences; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF05CD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFABLOADMETA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFABLOADMETA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prefab = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefab { static constexpr ::std::uintptr_t rva = 0xF05C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prefab"; using Fn = Fn_get_Prefab; };
    ::UnityEngine::GameObject* get_Prefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFABLOADMETA_GET_PREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFABLOADMETA_GET_PREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MultiPrefabList = ::RPG::Client::PrefabLoadMeta__WeakAssetReferenceList* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultiPrefabList { static constexpr ::std::uintptr_t rva = 0xF05C600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultiPrefabList"; using Fn = Fn_get_MultiPrefabList; };
    ::RPG::Client::PrefabLoadMeta__WeakAssetReferenceList* get_MultiPrefabList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFABLOADMETA_GET_MULTIPREFABLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PrefabLoadMeta__WeakAssetReferenceList* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFABLOADMETA_GET_MULTIPREFABLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Instantiate = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Instantiate { static constexpr ::std::uintptr_t rva = 0xF05C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instantiate"; using Fn = Fn_Instantiate; };
    ::UnityEngine::GameObject* Instantiate(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFABLOADMETA_INSTANTIATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFABLOADMETA_INSTANTIATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Instantiate_2 = ::UnityEngine::GameObject* (*)(void*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Instantiate_2 { static constexpr ::std::uintptr_t rva = 0xF05C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Instantiate"; using Fn = Fn_Instantiate_2; };
    ::UnityEngine::GameObject* Instantiate_2(::System::Int32 a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFABLOADMETA_INSTANTIATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFABLOADMETA_INSTANTIATE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF05CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFABLOADMETA_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFABLOADMETA_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrefabLoadMeta) == 0x40, "PrefabLoadMeta size mismatch");
static_assert(offsetof(PrefabLoadMeta, m_Prefab) == 0x18, "PrefabLoadMeta.m_Prefab offset mismatch");
static_assert(offsetof(PrefabLoadMeta, m_MultiPrefabList) == 0x20, "PrefabLoadMeta.m_MultiPrefabList offset mismatch");
static_assert(offsetof(PrefabLoadMeta, PrefabReference) == 0x28, "PrefabLoadMeta.PrefabReference offset mismatch");
static_assert(offsetof(PrefabLoadMeta, MultiPrefabReferences) == 0x38, "PrefabLoadMeta.MultiPrefabReferences offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
