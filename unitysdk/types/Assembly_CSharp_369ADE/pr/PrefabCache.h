#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PREFABCACHE_CTOR_OFFSET UNITYSDK_OFFSET(0xF05C570)
#define RPG_CLIENT_PREFABCACHE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF05C580)
#define RPG_CLIENT_PREFABCACHE_GET_MPREFAB_OFFSET UNITYSDK_OFFSET(0xF05BE10)
#define RPG_CLIENT_PREFABCACHE_SET_MPREFAB_OFFSET UNITYSDK_OFFSET(0xF05BE50)
#define RPG_CLIENT_PREFABCACHE_LDNMLDJEOHG_OFFSET UNITYSDK_OFFSET(0xF05BEA0)
#define RPG_CLIENT_PREFABCACHE_GETPOOL_OFFSET UNITYSDK_OFFSET(0xF05BFA0)
#define RPG_CLIENT_PREFABCACHE_PREFABDESPAWNCHECK_OFFSET UNITYSDK_OFFSET(0xF05C350)

namespace RPG::Client {
namespace offsets {
struct PrefabCache_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75925u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mPrefabPath = 0x18u;
    static constexpr ::std::size_t kField_OIBJBILPJHB = 0x20u;
    static constexpr ::std::uint32_t kStatic_PrefabCacheEnable = 0x10060u;
    static constexpr ::std::uint32_t kStatic_PrefabCacheCheckEnable = 0x10061u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF05C570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF05C580u;
    static constexpr ::std::uintptr_t kRva_get_mPrefab = 0xF05BE10u;
    static constexpr ::std::uintptr_t kRva_set_mPrefab = 0xF05BE50u;
    static constexpr ::std::uintptr_t kRva_LDNMLDJEOHG = 0xF05BEA0u;
    static constexpr ::std::uintptr_t kRva_GetPool = 0xF05BFA0u;
    static constexpr ::std::uintptr_t kRva_PrefabDespawnCheck = 0xF05C350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrefabCache_TypeDefinitionIndex = 75925u;
#pragma pack(push, 1)
class PrefabCache : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* mPrefabPath; // 0x18
    ::UnityEngine::GameObject* OIBJBILPJHB; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_PrefabCacheEnable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(PrefabCache_TypeDefinitionIndex, 0x10060u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_PrefabCacheCheckEnable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(PrefabCache_TypeDefinitionIndex, 0x10061u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF05C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFABCACHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFABCACHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF05C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFABCACHE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFABCACHE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_mPrefab = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mPrefab { static constexpr ::std::uintptr_t rva = 0xF05BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mPrefab"; using Fn = Fn_get_mPrefab; };
    ::UnityEngine::GameObject* get_mPrefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFABCACHE_GET_MPREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFABCACHE_GET_MPREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mPrefab = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_mPrefab { static constexpr ::std::uintptr_t rva = 0xF05BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mPrefab"; using Fn = Fn_set_mPrefab; };
    ::System::Void set_mPrefab(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFABCACHE_SET_MPREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFABCACHE_SET_MPREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LDNMLDJEOHG = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_LDNMLDJEOHG { static constexpr ::std::uintptr_t rva = 0xF05BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDNMLDJEOHG"; using Fn = Fn_LDNMLDJEOHG; };
    ::System::Boolean LDNMLDJEOHG(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFABCACHE_LDNMLDJEOHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFABCACHE_LDNMLDJEOHG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPool = ::AIBOPLOBAFN* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPool { static constexpr ::std::uintptr_t rva = 0xF05BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPool"; using Fn = Fn_GetPool; };
    ::AIBOPLOBAFN* GetPool(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFABCACHE_GETPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AIBOPLOBAFN* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFABCACHE_GETPOOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrefabDespawnCheck = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_PrefabDespawnCheck { static constexpr ::std::uintptr_t rva = 0xF05C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrefabDespawnCheck"; using Fn = Fn_PrefabDespawnCheck; };
    ::System::Boolean PrefabDespawnCheck(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PREFABCACHE_PREFABDESPAWNCHECK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PREFABCACHE_PREFABDESPAWNCHECK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrefabCache) == 0x28, "PrefabCache size mismatch");
static_assert(offsetof(PrefabCache, mPrefabPath) == 0x18, "PrefabCache.mPrefabPath offset mismatch");
static_assert(offsetof(PrefabCache, OIBJBILPJHB) == 0x20, "PrefabCache.OIBJBILPJHB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
