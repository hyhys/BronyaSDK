#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/lo/LoadSceneParameters.h"

#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_LOADSCENEASYNCNAMEINDEXINTERNAL_OFFSET UNITYSDK_OFFSET(0x215D1910)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_UNLOADSCENENAMEINDEXINTERNAL_OFFSET UNITYSDK_OFFSET(0x215D19B0)
#define UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_LOADSCENEASYNCNAMEINDEXINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D26B0)

namespace UnityEngine::SceneManagement {
namespace offsets {
struct SceneManagerAPIInternal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4509u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LoadSceneAsyncNameIndexInternal = 0x215D1910u;
    static constexpr ::std::uintptr_t kRva_UnloadSceneNameIndexInternal = 0x215D19B0u;
    static constexpr ::std::uintptr_t kRva_LoadSceneAsyncNameIndexInternal_Injected = 0x215D26B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneManagerAPIInternal_TypeDefinitionIndex = 4509u;
#pragma pack(push, 1)
class SceneManagerAPIInternal : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LoadSceneAsyncNameIndexInternal = ::UnityEngine::AsyncOperation* (*)(::System::String*, ::System::Int32, ::UnityEngine::SceneManagement::LoadSceneParameters, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadSceneAsyncNameIndexInternal { static constexpr ::std::uintptr_t rva = 0x215D1910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSceneAsyncNameIndexInternal"; using Fn = Fn_LoadSceneAsyncNameIndexInternal; };
    static ::UnityEngine::AsyncOperation* LoadSceneAsyncNameIndexInternal(::System::String* a1, ::System::Int32 a2, ::UnityEngine::SceneManagement::LoadSceneParameters a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_LOADSCENEASYNCNAMEINDEXINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(::System::String*, ::System::Int32, ::UnityEngine::SceneManagement::LoadSceneParameters, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_LOADSCENEASYNCNAMEINDEXINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UnloadSceneNameIndexInternal = ::UnityEngine::AsyncOperation* (*)(::System::String*, ::System::Int32, ::System::Boolean, ::UnityEngine::SceneManagement::UnloadSceneOptions, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_UnloadSceneNameIndexInternal { static constexpr ::std::uintptr_t rva = 0x215D19B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadSceneNameIndexInternal"; using Fn = Fn_UnloadSceneNameIndexInternal; };
    static ::UnityEngine::AsyncOperation* UnloadSceneNameIndexInternal(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, ::UnityEngine::SceneManagement::UnloadSceneOptions a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_UNLOADSCENENAMEINDEXINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(::System::String*, ::System::Int32, ::System::Boolean, ::UnityEngine::SceneManagement::UnloadSceneOptions, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_UNLOADSCENENAMEINDEXINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_LoadSceneAsyncNameIndexInternal_Injected = ::UnityEngine::AsyncOperation* (*)(::System::String*, ::System::Int32, ::UnityEngine::SceneManagement::LoadSceneParameters*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadSceneAsyncNameIndexInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215D26B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSceneAsyncNameIndexInternal_Injected"; using Fn = Fn_LoadSceneAsyncNameIndexInternal_Injected; };
    static ::UnityEngine::AsyncOperation* LoadSceneAsyncNameIndexInternal_Injected(::System::String* a1, ::System::Int32 a2, ::UnityEngine::SceneManagement::LoadSceneParameters* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_LOADSCENEASYNCNAMEINDEXINTERNAL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AsyncOperation* (*)(::System::String*, ::System::Int32, ::UnityEngine::SceneManagement::LoadSceneParameters*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_SCENEMANAGERAPIINTERNAL_LOADSCENEASYNCNAMEINDEXINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneManagerAPIInternal) == 0x10, "SceneManagerAPIInternal size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::SceneManagement
