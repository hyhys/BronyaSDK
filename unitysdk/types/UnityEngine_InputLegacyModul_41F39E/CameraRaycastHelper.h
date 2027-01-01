#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"

#define UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY_OFFSET UNITYSDK_OFFSET(0x21615FB0)
#define UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY2D_OFFSET UNITYSDK_OFFSET(0x21615FD0)
#define UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY_INJECTED_OFFSET UNITYSDK_OFFSET(0x21615FC0)
#define UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY2D_INJECTED_OFFSET UNITYSDK_OFFSET(0x21615FE0)

namespace UnityEngine {
namespace offsets {
struct CameraRaycastHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5806u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_RaycastTry = 0x21615FB0u;
    static constexpr ::std::uintptr_t kRva_RaycastTry2D = 0x21615FD0u;
    static constexpr ::std::uintptr_t kRva_RaycastTry_Injected = 0x21615FC0u;
    static constexpr ::std::uintptr_t kRva_RaycastTry2D_Injected = 0x21615FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraRaycastHelper_TypeDefinitionIndex = 5806u;
#pragma pack(push, 1)
class CameraRaycastHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_RaycastTry = ::UnityEngine::GameObject* (*)(::UnityEngine::Camera*, ::UnityEngine::Ray, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_RaycastTry { static constexpr ::std::uintptr_t rva = 0x21615FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastTry"; using Fn = Fn_RaycastTry; };
    static ::UnityEngine::GameObject* RaycastTry(::UnityEngine::Camera* a1, ::UnityEngine::Ray a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Camera*, ::UnityEngine::Ray, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RaycastTry2D = ::UnityEngine::GameObject* (*)(::UnityEngine::Camera*, ::UnityEngine::Ray, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_RaycastTry2D { static constexpr ::std::uintptr_t rva = 0x21615FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastTry2D"; using Fn = Fn_RaycastTry2D; };
    static ::UnityEngine::GameObject* RaycastTry2D(::UnityEngine::Camera* a1, ::UnityEngine::Ray a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY2D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Camera*, ::UnityEngine::Ray, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY2D_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RaycastTry_Injected = ::UnityEngine::GameObject* (*)(::UnityEngine::Camera*, ::UnityEngine::Ray*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_RaycastTry_Injected { static constexpr ::std::uintptr_t rva = 0x21615FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastTry_Injected"; using Fn = Fn_RaycastTry_Injected; };
    static ::UnityEngine::GameObject* RaycastTry_Injected(::UnityEngine::Camera* a1, ::UnityEngine::Ray* a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Camera*, ::UnityEngine::Ray*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RaycastTry2D_Injected = ::UnityEngine::GameObject* (*)(::UnityEngine::Camera*, ::UnityEngine::Ray*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_RaycastTry2D_Injected { static constexpr ::std::uintptr_t rva = 0x21615FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RaycastTry2D_Injected"; using Fn = Fn_RaycastTry2D_Injected; };
    static ::UnityEngine::GameObject* RaycastTry2D_Injected(::UnityEngine::Camera* a1, ::UnityEngine::Ray* a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY2D_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(::UnityEngine::Camera*, ::UnityEngine::Ray*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CAMERARAYCASTHELPER_RAYCASTTRY2D_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraRaycastHelper) == 0x10, "CameraRaycastHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
