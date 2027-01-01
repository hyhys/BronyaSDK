#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/lo/LoadSceneMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/lo/LocalPhysicsMode.h"

#define UNITYENGINE_SCENEMANAGEMENT_LOADSCENEPARAMETERS_CTOR_OFFSET UNITYSDK_OFFSET(0x3F18550)

namespace UnityEngine::SceneManagement {
namespace offsets {
struct LoadSceneParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4513u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LoadSceneMode = 0x0u;
    static constexpr ::std::size_t kField_m_LocalPhysicsMode = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F18550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadSceneParameters_TypeDefinitionIndex = 4513u;
#pragma pack(push, 1)
struct LoadSceneParameters {
    ::UnityEngine::SceneManagement::LoadSceneMode m_LoadSceneMode; // 0x0
    ::UnityEngine::SceneManagement::LocalPhysicsMode m_LocalPhysicsMode; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F18550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::SceneManagement::LoadSceneMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCENEMANAGEMENT_LOADSCENEPARAMETERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCENEMANAGEMENT_LOADSCENEPARAMETERS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadSceneParameters) == 0x8, "LoadSceneParameters size mismatch");
static_assert(offsetof(LoadSceneParameters, m_LoadSceneMode) == 0x0, "LoadSceneParameters.m_LoadSceneMode offset mismatch");
static_assert(offsetof(LoadSceneParameters, m_LocalPhysicsMode) == 0x4, "LoadSceneParameters.m_LocalPhysicsMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::SceneManagement
