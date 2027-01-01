#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_LOOKDEV_STAGERUNTIMEINTERFACE_CTOR_OFFSET UNITYSDK_OFFSET(0x2146C7E0)
#define UNITYENGINE_RENDERING_LOOKDEV_STAGERUNTIMEINTERFACE_ADDGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x2146C7F0)
#define UNITYENGINE_RENDERING_LOOKDEV_STAGERUNTIMEINTERFACE_GET_CAMERA_OFFSET UNITYSDK_OFFSET(0x2146C810)
#define UNITYENGINE_RENDERING_LOOKDEV_STAGERUNTIMEINTERFACE_GET_SUNLIGHT_OFFSET UNITYSDK_OFFSET(0x2146C830)

namespace UnityEngine::Rendering::LookDev {
namespace offsets {
struct StageRuntimeInterface_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37357u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SRPData = 0x10u;
    static constexpr ::std::size_t kField_m_GetSunLight = 0x18u;
    static constexpr ::std::size_t kField_m_GetCamera = 0x20u;
    static constexpr ::std::size_t kField_m_AddGameObject = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146C7E0u;
    static constexpr ::std::uintptr_t kRva_AddGameObject = 0x2146C7F0u;
    static constexpr ::std::uintptr_t kRva_get_camera = 0x2146C810u;
    static constexpr ::std::uintptr_t kRva_get_sunLight = 0x2146C830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageRuntimeInterface_TypeDefinitionIndex = 37357u;
#pragma pack(push, 1)
class StageRuntimeInterface : public ::Il2CppObject {
public:
    ::Il2CppObject* SRPData; // 0x10
    ::Il2CppObject* m_GetSunLight; // 0x18
    ::Il2CppObject* m_GetCamera; // 0x20
    ::Il2CppObject* m_AddGameObject; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_LOOKDEV_STAGERUNTIMEINTERFACE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_LOOKDEV_STAGERUNTIMEINTERFACE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddGameObject = ::UnityEngine::GameObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddGameObject { static constexpr ::std::uintptr_t rva = 0x2146C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGameObject"; using Fn = Fn_AddGameObject; };
    ::UnityEngine::GameObject* AddGameObject(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_LOOKDEV_STAGERUNTIMEINTERFACE_ADDGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_LOOKDEV_STAGERUNTIMEINTERFACE_ADDGAMEOBJECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_camera = ::UnityEngine::Camera* (*)(void*, const ::MethodInfo*);
    struct Hook_get_camera { static constexpr ::std::uintptr_t rva = 0x2146C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_camera"; using Fn = Fn_get_camera; };
    ::UnityEngine::Camera* get_camera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_LOOKDEV_STAGERUNTIMEINTERFACE_GET_CAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_LOOKDEV_STAGERUNTIMEINTERFACE_GET_CAMERA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_sunLight = ::UnityEngine::Light* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sunLight { static constexpr ::std::uintptr_t rva = 0x2146C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sunLight"; using Fn = Fn_get_sunLight; };
    ::UnityEngine::Light* get_sunLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_LOOKDEV_STAGERUNTIMEINTERFACE_GET_SUNLIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_LOOKDEV_STAGERUNTIMEINTERFACE_GET_SUNLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageRuntimeInterface) == 0x30, "StageRuntimeInterface size mismatch");
static_assert(offsetof(StageRuntimeInterface, SRPData) == 0x10, "StageRuntimeInterface.SRPData offset mismatch");
static_assert(offsetof(StageRuntimeInterface, m_GetSunLight) == 0x18, "StageRuntimeInterface.m_GetSunLight offset mismatch");
static_assert(offsetof(StageRuntimeInterface, m_GetCamera) == 0x20, "StageRuntimeInterface.m_GetCamera offset mismatch");
static_assert(offsetof(StageRuntimeInterface, m_AddGameObject) == 0x28, "StageRuntimeInterface.m_AddGameObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::LookDev
