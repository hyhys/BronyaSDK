#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOUIPREFABLODLOADER_CTOR_OFFSET UNITYSDK_OFFSET(0xEC85450)
#define RPG_CLIENT_MONOUIPREFABLODLOADER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC84E80)
#define RPG_CLIENT_MONOUIPREFABLODLOADER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC85140)
#define RPG_CLIENT_MONOUIPREFABLODLOADER_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEC851A0)
#define RPG_CLIENT_MONOUIPREFABLODLOADER_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEC851F0)
#define RPG_CLIENT_MONOUIPREFABLODLOADER_ASYNCLOAD_OFFSET UNITYSDK_OFFSET(0xEC85020)
#define RPG_CLIENT_MONOUIPREFABLODLOADER_GETPREFABPATH_OFFSET UNITYSDK_OFFSET(0xEC85280)
#define RPG_CLIENT_MONOUIPREFABLODLOADER_GETQUALITYBYGRAPHICSQUALITY_OFFSET UNITYSDK_OFFSET(0xEC84FC0)
#define RPG_CLIENT_MONOUIPREFABLODLOADER_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0xEC85320)
#define RPG_CLIENT_MONOUIPREFABLODLOADER_GET_PREFABINSTANCE_OFFSET UNITYSDK_OFFSET(0xEC85380)
#define RPG_CLIENT_MONOUIPREFABLODLOADER_ADD_ONLOADED_OFFSET UNITYSDK_OFFSET(0xEC85390)
#define RPG_CLIENT_MONOUIPREFABLODLOADER_REMOVE_ONLOADED_OFFSET UNITYSDK_OFFSET(0xEC853F0)
#define RPG_CLIENT_MONOUIPREFABLODLOADER_ASYNCLOAD_B_5_0_OFFSET UNITYSDK_OFFSET(0xEC85460)

namespace RPG::Client {
namespace offsets {
struct MonoUIPrefabLODLoader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72138u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LowQualityPrefab = 0x18u;
    static constexpr ::std::size_t kField_MedQualityPrefab = 0x20u;
    static constexpr ::std::size_t kField_HiQualityPrefab = 0x28u;
    static constexpr ::std::size_t kField_OnLoaded = 0x30u;
    static constexpr ::std::size_t kField_m_PrefabLoader = 0x38u;
    static constexpr ::std::size_t kField_m_PrefabPaths = 0x40u;
    static constexpr ::std::size_t kField_m_PrefabInstance = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC85450u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC84E80u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC85140u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEC851A0u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEC851F0u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_AsyncLoad = 0xEC85020u;
    static constexpr ::std::uintptr_t kRva_m_GetPrefabPath = 0xEC85280u;
    static constexpr ::std::uintptr_t kRva_m_GetQualityByGraphicsQuality = 0xEC84FC0u;
    static constexpr ::std::uintptr_t kRva_get_IsLoaded = 0xEC85320u;
    static constexpr ::std::uintptr_t kRva_get_PrefabInstance = 0xEC85380u;
    static constexpr ::std::uintptr_t kRva_add_OnLoaded = 0xEC85390u;
    static constexpr ::std::uintptr_t kRva_remove_OnLoaded = 0xEC853F0u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoad_b_u_5_0 = 0xEC85460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoUIPrefabLODLoader_TypeDefinitionIndex = 72138u;
#pragma pack(push, 1)
class MonoUIPrefabLODLoader : public ::UnityEngine::MonoBehaviour {
public:
    using Quality = ::RPG::Client::MonoUIPrefabLODLoader__Quality;
    ::System::String* LowQualityPrefab; // 0x18
    ::System::String* MedQualityPrefab; // 0x20
    ::System::String* HiQualityPrefab; // 0x28
    ::System::Action* OnLoaded; // 0x30
    ::RPG::Client::UIPrefabLoader* m_PrefabLoader; // 0x38
    ::Il2CppArray<::System::String*>* m_PrefabPaths; // 0x40
    ::UnityEngine::GameObject* m_PrefabInstance; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC85450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPREFABLODLOADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPREFABLODLOADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC84E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPREFABLODLOADER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPREFABLODLOADER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC85140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPREFABLODLOADER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPREFABLODLOADER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEC851A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPREFABLODLOADER_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPREFABLODLOADER_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEC851F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPREFABLODLOADER_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPREFABLODLOADER_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_AsyncLoad = ::System::Void (*)(void*, ::RPG::Client::MonoUIPrefabLODLoader__Quality, const ::MethodInfo*);
    struct Hook_AsyncLoad { static constexpr ::std::uintptr_t rva = 0xEC85020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsyncLoad"; using Fn = Fn_AsyncLoad; };
    ::System::Void AsyncLoad(::RPG::Client::MonoUIPrefabLODLoader__Quality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPREFABLODLOADER_ASYNCLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoUIPrefabLODLoader__Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPREFABLODLOADER_ASYNCLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPrefabPath = ::System::String* (*)(void*, ::RPG::Client::MonoUIPrefabLODLoader__Quality, const ::MethodInfo*);
    struct Hook_m_GetPrefabPath { static constexpr ::std::uintptr_t rva = 0xEC85280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPrefabPath"; using Fn = Fn_m_GetPrefabPath; };
    ::System::String* m_GetPrefabPath(::RPG::Client::MonoUIPrefabLODLoader__Quality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPREFABLODLOADER_GETPREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::MonoUIPrefabLODLoader__Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPREFABLODLOADER_GETPREFABPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetQualityByGraphicsQuality = ::RPG::Client::MonoUIPrefabLODLoader__Quality (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook_m_GetQualityByGraphicsQuality { static constexpr ::std::uintptr_t rva = 0xEC84FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetQualityByGraphicsQuality"; using Fn = Fn_m_GetQualityByGraphicsQuality; };
    ::RPG::Client::MonoUIPrefabLODLoader__Quality m_GetQualityByGraphicsQuality(::RPG::CustomRP::Quality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPREFABLODLOADER_GETQUALITYBYGRAPHICSQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoUIPrefabLODLoader__Quality (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPREFABLODLOADER_GETQUALITYBYGRAPHICSQUALITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLoaded = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoaded { static constexpr ::std::uintptr_t rva = 0xEC85320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoaded"; using Fn = Fn_get_IsLoaded; };
    ::System::Boolean get_IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPREFABLODLOADER_GET_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPREFABLODLOADER_GET_ISLOADED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrefabInstance = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabInstance { static constexpr ::std::uintptr_t rva = 0xEC85380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrefabInstance"; using Fn = Fn_get_PrefabInstance; };
    ::UnityEngine::GameObject* get_PrefabInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPREFABLODLOADER_GET_PREFABINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPREFABLODLOADER_GET_PREFABINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnLoaded = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnLoaded { static constexpr ::std::uintptr_t rva = 0xEC85390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLoaded"; using Fn = Fn_add_OnLoaded; };
    ::System::Void add_OnLoaded(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPREFABLODLOADER_ADD_ONLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPREFABLODLOADER_ADD_ONLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnLoaded = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnLoaded { static constexpr ::std::uintptr_t rva = 0xEC853F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLoaded"; using Fn = Fn_remove_OnLoaded; };
    ::System::Void remove_OnLoaded(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPREFABLODLOADER_REMOVE_ONLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPREFABLODLOADER_REMOVE_ONLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AsyncLoad_b_u_5_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_AsyncLoad_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xEC85460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoad>b__5_0"; using Fn = Fn_m_AsyncLoad_b_u_5_0; };
    ::System::Void m_AsyncLoad_b_u_5_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOUIPREFABLODLOADER_ASYNCLOAD_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOUIPREFABLODLOADER_ASYNCLOAD_B_5_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoUIPrefabLODLoader) == 0x50, "MonoUIPrefabLODLoader size mismatch");
static_assert(offsetof(MonoUIPrefabLODLoader, LowQualityPrefab) == 0x18, "MonoUIPrefabLODLoader.LowQualityPrefab offset mismatch");
static_assert(offsetof(MonoUIPrefabLODLoader, MedQualityPrefab) == 0x20, "MonoUIPrefabLODLoader.MedQualityPrefab offset mismatch");
static_assert(offsetof(MonoUIPrefabLODLoader, HiQualityPrefab) == 0x28, "MonoUIPrefabLODLoader.HiQualityPrefab offset mismatch");
static_assert(offsetof(MonoUIPrefabLODLoader, OnLoaded) == 0x30, "MonoUIPrefabLODLoader.OnLoaded offset mismatch");
static_assert(offsetof(MonoUIPrefabLODLoader, m_PrefabLoader) == 0x38, "MonoUIPrefabLODLoader.m_PrefabLoader offset mismatch");
static_assert(offsetof(MonoUIPrefabLODLoader, m_PrefabPaths) == 0x40, "MonoUIPrefabLODLoader.m_PrefabPaths offset mismatch");
static_assert(offsetof(MonoUIPrefabLODLoader, m_PrefabInstance) == 0x48, "MonoUIPrefabLODLoader.m_PrefabInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
