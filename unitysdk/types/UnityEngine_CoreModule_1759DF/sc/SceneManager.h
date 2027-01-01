#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/lo/LoadSceneParameters.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/Scene.h"

#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x215D26A0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GET_SCENECOUNT_OFFSET UNITYSDK_OFFSET(0x215D17A0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GET_SCENECOUNTINBUILDSETTINGS_OFFSET UNITYSDK_OFFSET(0x215D17B0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETACTIVESCENE_OFFSET UNITYSDK_OFFSET(0x215D17C0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETSCENEBYNAME_OFFSET UNITYSDK_OFFSET(0x215D1810)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETSCENEAT_OFFSET UNITYSDK_OFFSET(0x215D1860)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNCNAMEINDEXINTERNAL_OFFSET UNITYSDK_OFFSET(0x215D18B0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_UNLOADSCENENAMEINDEXINTERNAL_OFFSET UNITYSDK_OFFSET(0x215D1930)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_ADD_SCENELOADED_OFFSET UNITYSDK_OFFSET(0x215D19C0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_REMOVE_SCENELOADED_OFFSET UNITYSDK_OFFSET(0x215D1A60)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_ADD_SCENEUNLOADED_OFFSET UNITYSDK_OFFSET(0x215D1B00)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_REMOVE_SCENEUNLOADED_OFFSET UNITYSDK_OFFSET(0x215D1BA0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_ADD_ACTIVESCENECHANGED_OFFSET UNITYSDK_OFFSET(0x215D1C40)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_REMOVE_ACTIVESCENECHANGED_OFFSET UNITYSDK_OFFSET(0x215D1D20)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET UNITYSDK_OFFSET(0x215D1E00)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET_2 UNITYSDK_OFFSET(0x215D1F60)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET_3 UNITYSDK_OFFSET(0x215D1EC0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET_4 UNITYSDK_OFFSET(0x215D2020)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET_5 UNITYSDK_OFFSET(0x215D20E0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNC_OFFSET UNITYSDK_OFFSET(0x215D2180)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNC_OFFSET_2 UNITYSDK_OFFSET(0x215D2200)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNC_OFFSET_3 UNITYSDK_OFFSET(0x215D2270)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNC_OFFSET_4 UNITYSDK_OFFSET(0x215D22F0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_UNLOADSCENE_OFFSET UNITYSDK_OFFSET(0x215D2360)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_UNLOADSCENE_OFFSET_2 UNITYSDK_OFFSET(0x215D23E0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_UNLOADSCENEASYNC_OFFSET UNITYSDK_OFFSET(0x215D2460)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_INTERNAL_SCENELOADED_OFFSET UNITYSDK_OFFSET(0x215D24D0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_INTERNAL_SCENEUNLOADED_OFFSET UNITYSDK_OFFSET(0x215D2570)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_INTERNAL_ACTIVESCENECHANGED_OFFSET UNITYSDK_OFFSET(0x215D2600)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETACTIVESCENE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D1800)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETSCENEBYNAME_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D1850)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETSCENEAT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D18A0)

namespace UnityEngine::SceneManagement {
namespace offsets {
struct SceneManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4510u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_sceneLoaded = 0xA470u;
    static constexpr ::std::uint32_t kStatic_sceneUnloaded = 0xA478u;
    static constexpr ::std::uint32_t kStatic_activeSceneChanged = 0xA480u;
    static constexpr ::std::uint32_t kStatic_s_AllowLoadScene = 0x4510u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215D26A0u;
    static constexpr ::std::uintptr_t kRva_get_sceneCount = 0x215D17A0u;
    static constexpr ::std::uintptr_t kRva_get_sceneCountInBuildSettings = 0x215D17B0u;
    static constexpr ::std::uintptr_t kRva_GetActiveScene = 0x215D17C0u;
    static constexpr ::std::uintptr_t kRva_GetSceneByName = 0x215D1810u;
    static constexpr ::std::uintptr_t kRva_GetSceneAt = 0x215D1860u;
    static constexpr ::std::uintptr_t kRva_LoadSceneAsyncNameIndexInternal = 0x215D18B0u;
    static constexpr ::std::uintptr_t kRva_UnloadSceneNameIndexInternal = 0x215D1930u;
    static constexpr ::std::uintptr_t kRva_add_sceneLoaded = 0x215D19C0u;
    static constexpr ::std::uintptr_t kRva_remove_sceneLoaded = 0x215D1A60u;
    static constexpr ::std::uintptr_t kRva_add_sceneUnloaded = 0x215D1B00u;
    static constexpr ::std::uintptr_t kRva_remove_sceneUnloaded = 0x215D1BA0u;
    static constexpr ::std::uintptr_t kRva_add_activeSceneChanged = 0x215D1C40u;
    static constexpr ::std::uintptr_t kRva_remove_activeSceneChanged = 0x215D1D20u;
    static constexpr ::std::uintptr_t kRva_LoadScene = 0x215D1E00u;
    static constexpr ::std::uintptr_t kRva_LoadScene_2 = 0x215D1F60u;
    static constexpr ::std::uintptr_t kRva_LoadScene_3 = 0x215D1EC0u;
    static constexpr ::std::uintptr_t kRva_LoadScene_4 = 0x215D2020u;
    static constexpr ::std::uintptr_t kRva_LoadScene_5 = 0x215D20E0u;
    static constexpr ::std::uintptr_t kRva_LoadSceneAsync = 0x215D2180u;
    static constexpr ::std::uintptr_t kRva_LoadSceneAsync_2 = 0x215D2200u;
    static constexpr ::std::uintptr_t kRva_LoadSceneAsync_3 = 0x215D2270u;
    static constexpr ::std::uintptr_t kRva_LoadSceneAsync_4 = 0x215D22F0u;
    static constexpr ::std::uintptr_t kRva_UnloadScene = 0x215D2360u;
    static constexpr ::std::uintptr_t kRva_UnloadScene_2 = 0x215D23E0u;
    static constexpr ::std::uintptr_t kRva_UnloadSceneAsync = 0x215D2460u;
    static constexpr ::std::uintptr_t kRva_Internal_SceneLoaded = 0x215D24D0u;
    static constexpr ::std::uintptr_t kRva_Internal_SceneUnloaded = 0x215D2570u;
    static constexpr ::std::uintptr_t kRva_Internal_ActiveSceneChanged = 0x215D2600u;
    static constexpr ::std::uintptr_t kRva_GetActiveScene_Injected = 0x215D1800u;
    static constexpr ::std::uintptr_t kRva_GetSceneByName_Injected = 0x215D1850u;
    static constexpr ::std::uintptr_t kRva_GetSceneAt_Injected = 0x215D18A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneManager_TypeDefinitionIndex = 4510u;
#pragma pack(push, 1)
class SceneManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_sceneLoaded() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SceneManager_TypeDefinitionIndex, 0xA470u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_sceneUnloaded() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SceneManager_TypeDefinitionIndex, 0xA478u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_activeSceneChanged() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(SceneManager_TypeDefinitionIndex, 0xA480u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_AllowLoadScene() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SceneManager_TypeDefinitionIndex, 0x4510u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215D26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_sceneCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_sceneCount { static constexpr ::std::uintptr_t rva = 0x215D17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sceneCount"; using Fn = Fn_get_sceneCount; };
    static ::System::Int32 get_sceneCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GET_SCENECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GET_SCENECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_sceneCountInBuildSettings = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_sceneCountInBuildSettings { static constexpr ::std::uintptr_t rva = 0x215D17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sceneCountInBuildSettings"; using Fn = Fn_get_sceneCountInBuildSettings; };
    static ::System::Int32 get_sceneCountInBuildSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GET_SCENECOUNTINBUILDSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GET_SCENECOUNTINBUILDSETTINGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetActiveScene = ::UnityEngine::SceneManagement::Scene (*)(const ::MethodInfo*);
    struct Hook_GetActiveScene { static constexpr ::std::uintptr_t rva = 0x215D17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveScene"; using Fn = Fn_GetActiveScene; };
    static ::UnityEngine::SceneManagement::Scene GetActiveScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETACTIVESCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SceneManagement::Scene (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETACTIVESCENE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSceneByName = ::UnityEngine::SceneManagement::Scene (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetSceneByName { static constexpr ::std::uintptr_t rva = 0x215D1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSceneByName"; using Fn = Fn_GetSceneByName; };
    static ::UnityEngine::SceneManagement::Scene GetSceneByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETSCENEBYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SceneManagement::Scene (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETSCENEBYNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSceneAt = ::UnityEngine::SceneManagement::Scene (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetSceneAt { static constexpr ::std::uintptr_t rva = 0x215D1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSceneAt"; using Fn = Fn_GetSceneAt; };
    static ::UnityEngine::SceneManagement::Scene GetSceneAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETSCENEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SceneManagement::Scene (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETSCENEAT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadSceneAsyncNameIndexInternal = ::UnityEngine::AsyncOperation* (*)(::System::String*, ::System::Int32, ::UnityEngine::SceneManagement::LoadSceneParameters, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadSceneAsyncNameIndexInternal { static constexpr ::std::uintptr_t rva = 0x215D18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSceneAsyncNameIndexInternal"; using Fn = Fn_LoadSceneAsyncNameIndexInternal; };
    static ::UnityEngine::AsyncOperation* LoadSceneAsyncNameIndexInternal(::System::String* a1, ::System::Int32 a2, ::UnityEngine::SceneManagement::LoadSceneParameters a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNCNAMEINDEXINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(::System::String*, ::System::Int32, ::UnityEngine::SceneManagement::LoadSceneParameters, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNCNAMEINDEXINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UnloadSceneNameIndexInternal = ::UnityEngine::AsyncOperation* (*)(::System::String*, ::System::Int32, ::System::Boolean, ::UnityEngine::SceneManagement::UnloadSceneOptions, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_UnloadSceneNameIndexInternal { static constexpr ::std::uintptr_t rva = 0x215D1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadSceneNameIndexInternal"; using Fn = Fn_UnloadSceneNameIndexInternal; };
    static ::UnityEngine::AsyncOperation* UnloadSceneNameIndexInternal(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, ::UnityEngine::SceneManagement::UnloadSceneOptions a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_UNLOADSCENENAMEINDEXINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(::System::String*, ::System::Int32, ::System::Boolean, ::UnityEngine::SceneManagement::UnloadSceneOptions, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_UNLOADSCENENAMEINDEXINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_add_sceneLoaded = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_sceneLoaded { static constexpr ::std::uintptr_t rva = 0x215D19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_sceneLoaded"; using Fn = Fn_add_sceneLoaded; };
    static ::System::Void add_sceneLoaded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_ADD_SCENELOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_ADD_SCENELOADED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_sceneLoaded = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_sceneLoaded { static constexpr ::std::uintptr_t rva = 0x215D1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_sceneLoaded"; using Fn = Fn_remove_sceneLoaded; };
    static ::System::Void remove_sceneLoaded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_REMOVE_SCENELOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_REMOVE_SCENELOADED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_sceneUnloaded = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_sceneUnloaded { static constexpr ::std::uintptr_t rva = 0x215D1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_sceneUnloaded"; using Fn = Fn_add_sceneUnloaded; };
    static ::System::Void add_sceneUnloaded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_ADD_SCENEUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_ADD_SCENEUNLOADED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_sceneUnloaded = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_sceneUnloaded { static constexpr ::std::uintptr_t rva = 0x215D1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_sceneUnloaded"; using Fn = Fn_remove_sceneUnloaded; };
    static ::System::Void remove_sceneUnloaded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_REMOVE_SCENEUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_REMOVE_SCENEUNLOADED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_activeSceneChanged = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_activeSceneChanged { static constexpr ::std::uintptr_t rva = 0x215D1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_activeSceneChanged"; using Fn = Fn_add_activeSceneChanged; };
    static ::System::Void add_activeSceneChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_ADD_ACTIVESCENECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_ADD_ACTIVESCENECHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_activeSceneChanged = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_activeSceneChanged { static constexpr ::std::uintptr_t rva = 0x215D1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_activeSceneChanged"; using Fn = Fn_remove_activeSceneChanged; };
    static ::System::Void remove_activeSceneChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_REMOVE_ACTIVESCENECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_REMOVE_ACTIVESCENECHANGED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadScene = ::System::Void (*)(::System::String*, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*);
    struct Hook_LoadScene { static constexpr ::std::uintptr_t rva = 0x215D1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadScene"; using Fn = Fn_LoadScene; };
    static ::System::Void LoadScene(::System::String* a1, ::UnityEngine::SceneManagement::LoadSceneMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadScene_2 = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadScene_2 { static constexpr ::std::uintptr_t rva = 0x215D1F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadScene"; using Fn = Fn_LoadScene_2; };
    static ::System::Void LoadScene_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadScene_3 = ::UnityEngine::SceneManagement::Scene (*)(::System::String*, ::UnityEngine::SceneManagement::LoadSceneParameters, const ::MethodInfo*);
    struct Hook_LoadScene_3 { static constexpr ::std::uintptr_t rva = 0x215D1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadScene"; using Fn = Fn_LoadScene_3; };
    static ::UnityEngine::SceneManagement::Scene LoadScene_3(::System::String* a1, ::UnityEngine::SceneManagement::LoadSceneParameters a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SceneManagement::Scene (*)(::System::String*, ::UnityEngine::SceneManagement::LoadSceneParameters, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadScene_4 = ::System::Void (*)(::System::Int32, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*);
    struct Hook_LoadScene_4 { static constexpr ::std::uintptr_t rva = 0x215D2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadScene"; using Fn = Fn_LoadScene_4; };
    static ::System::Void LoadScene_4(::System::Int32 a1, ::UnityEngine::SceneManagement::LoadSceneMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadScene_5 = ::UnityEngine::SceneManagement::Scene (*)(::System::Int32, ::UnityEngine::SceneManagement::LoadSceneParameters, const ::MethodInfo*);
    struct Hook_LoadScene_5 { static constexpr ::std::uintptr_t rva = 0x215D20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadScene"; using Fn = Fn_LoadScene_5; };
    static ::UnityEngine::SceneManagement::Scene LoadScene_5(::System::Int32 a1, ::UnityEngine::SceneManagement::LoadSceneParameters a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SceneManagement::Scene (*)(::System::Int32, ::UnityEngine::SceneManagement::LoadSceneParameters, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENE_OFFSET_5);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadSceneAsync = ::UnityEngine::AsyncOperation* (*)(::System::Int32, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*);
    struct Hook_LoadSceneAsync { static constexpr ::std::uintptr_t rva = 0x215D2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSceneAsync"; using Fn = Fn_LoadSceneAsync; };
    static ::UnityEngine::AsyncOperation* LoadSceneAsync(::System::Int32 a1, ::UnityEngine::SceneManagement::LoadSceneMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(::System::Int32, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadSceneAsync_2 = ::UnityEngine::AsyncOperation* (*)(::System::Int32, ::UnityEngine::SceneManagement::LoadSceneParameters, const ::MethodInfo*);
    struct Hook_LoadSceneAsync_2 { static constexpr ::std::uintptr_t rva = 0x215D2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSceneAsync"; using Fn = Fn_LoadSceneAsync_2; };
    static ::UnityEngine::AsyncOperation* LoadSceneAsync_2(::System::Int32 a1, ::UnityEngine::SceneManagement::LoadSceneParameters a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(::System::Int32, ::UnityEngine::SceneManagement::LoadSceneParameters, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadSceneAsync_3 = ::UnityEngine::AsyncOperation* (*)(::System::String*, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*);
    struct Hook_LoadSceneAsync_3 { static constexpr ::std::uintptr_t rva = 0x215D2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSceneAsync"; using Fn = Fn_LoadSceneAsync_3; };
    static ::UnityEngine::AsyncOperation* LoadSceneAsync_3(::System::String* a1, ::UnityEngine::SceneManagement::LoadSceneMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNC_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(::System::String*, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNC_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadSceneAsync_4 = ::UnityEngine::AsyncOperation* (*)(::System::String*, ::UnityEngine::SceneManagement::LoadSceneParameters, const ::MethodInfo*);
    struct Hook_LoadSceneAsync_4 { static constexpr ::std::uintptr_t rva = 0x215D22F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSceneAsync"; using Fn = Fn_LoadSceneAsync_4; };
    static ::UnityEngine::AsyncOperation* LoadSceneAsync_4(::System::String* a1, ::UnityEngine::SceneManagement::LoadSceneParameters a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNC_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(::System::String*, ::UnityEngine::SceneManagement::LoadSceneParameters, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_LOADSCENEASYNC_OFFSET_4);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnloadScene = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_UnloadScene { static constexpr ::std::uintptr_t rva = 0x215D2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadScene"; using Fn = Fn_UnloadScene; };
    static ::System::Boolean UnloadScene(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_UNLOADSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_UNLOADSCENE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnloadScene_2 = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UnloadScene_2 { static constexpr ::std::uintptr_t rva = 0x215D23E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadScene"; using Fn = Fn_UnloadScene_2; };
    static ::System::Boolean UnloadScene_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_UNLOADSCENE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_UNLOADSCENE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnloadSceneAsync = ::UnityEngine::AsyncOperation* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_UnloadSceneAsync { static constexpr ::std::uintptr_t rva = 0x215D2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadSceneAsync"; using Fn = Fn_UnloadSceneAsync; };
    static ::UnityEngine::AsyncOperation* UnloadSceneAsync(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_UNLOADSCENEASYNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_UNLOADSCENEASYNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_SceneLoaded = ::System::Void (*)(::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*);
    struct Hook_Internal_SceneLoaded { static constexpr ::std::uintptr_t rva = 0x215D24D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SceneLoaded"; using Fn = Fn_Internal_SceneLoaded; };
    static ::System::Void Internal_SceneLoaded(::UnityEngine::SceneManagement::Scene a1, ::UnityEngine::SceneManagement::LoadSceneMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_INTERNAL_SCENELOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_INTERNAL_SCENELOADED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Internal_SceneUnloaded = ::System::Void (*)(::UnityEngine::SceneManagement::Scene, const ::MethodInfo*);
    struct Hook_Internal_SceneUnloaded { static constexpr ::std::uintptr_t rva = 0x215D2570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_SceneUnloaded"; using Fn = Fn_Internal_SceneUnloaded; };
    static ::System::Void Internal_SceneUnloaded(::UnityEngine::SceneManagement::Scene a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_INTERNAL_SCENEUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::SceneManagement::Scene, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_INTERNAL_SCENEUNLOADED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Internal_ActiveSceneChanged = ::System::Void (*)(::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::Scene, const ::MethodInfo*);
    struct Hook_Internal_ActiveSceneChanged { static constexpr ::std::uintptr_t rva = 0x215D2600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ActiveSceneChanged"; using Fn = Fn_Internal_ActiveSceneChanged; };
    static ::System::Void Internal_ActiveSceneChanged(::UnityEngine::SceneManagement::Scene a1, ::UnityEngine::SceneManagement::Scene a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_INTERNAL_ACTIVESCENECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::Scene, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_INTERNAL_ACTIVESCENECHANGED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetActiveScene_Injected = ::System::Void (*)(::UnityEngine::SceneManagement::Scene*, const ::MethodInfo*);
    struct Hook_GetActiveScene_Injected { static constexpr ::std::uintptr_t rva = 0x215D1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveScene_Injected"; using Fn = Fn_GetActiveScene_Injected; };
    static ::System::Void GetActiveScene_Injected(::UnityEngine::SceneManagement::Scene* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETACTIVESCENE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::SceneManagement::Scene*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETACTIVESCENE_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSceneByName_Injected = ::System::Void (*)(::System::String*, ::UnityEngine::SceneManagement::Scene*, const ::MethodInfo*);
    struct Hook_GetSceneByName_Injected { static constexpr ::std::uintptr_t rva = 0x215D1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSceneByName_Injected"; using Fn = Fn_GetSceneByName_Injected; };
    static ::System::Void GetSceneByName_Injected(::System::String* a1, ::UnityEngine::SceneManagement::Scene* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETSCENEBYNAME_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::SceneManagement::Scene*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETSCENEBYNAME_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSceneAt_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::SceneManagement::Scene*, const ::MethodInfo*);
    struct Hook_GetSceneAt_Injected { static constexpr ::std::uintptr_t rva = 0x215D18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSceneAt_Injected"; using Fn = Fn_GetSceneAt_Injected; };
    static ::System::Void GetSceneAt_Injected(::System::Int32 a1, ::UnityEngine::SceneManagement::Scene* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETSCENEAT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::SceneManagement::Scene*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGER_GETSCENEAT_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneManager) == 0x10, "SceneManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::SceneManagement
