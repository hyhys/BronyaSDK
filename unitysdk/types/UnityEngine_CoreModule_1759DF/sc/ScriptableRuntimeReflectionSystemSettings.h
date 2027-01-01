#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x21594260)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_SET_INTERNAL_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_SYSTEM_OFFSET UNITYSDK_OFFSET(0x21593FF0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_GET_INTERNAL_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_INSTANCE_OFFSET UNITYSDK_OFFSET(0x21594220)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_SCRIPTINGDIRTYREFLECTIONSYSTEMINSTANCE_OFFSET UNITYSDK_OFFSET(0x21594250)

namespace UnityEngine::Experimental::Rendering {
namespace offsets {
struct ScriptableRuntimeReflectionSystemSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4956u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x2C50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21594260u;
    static constexpr ::std::uintptr_t kRva_set_Internal_ScriptableRuntimeReflectionSystemSettings_system = 0x21593FF0u;
    static constexpr ::std::uintptr_t kRva_get_Internal_ScriptableRuntimeReflectionSystemSettings_instance = 0x21594220u;
    static constexpr ::std::uintptr_t kRva_ScriptingDirtyReflectionSystemInstance = 0x21594250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScriptableRuntimeReflectionSystemSettings_TypeDefinitionIndex = 4956u;
#pragma pack(push, 1)
class ScriptableRuntimeReflectionSystemSettings : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Experimental::Rendering::ScriptableRuntimeReflectionSystemWrapper** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::UnityEngine::Experimental::Rendering::ScriptableRuntimeReflectionSystemWrapper**>(::Il2CppClass::GetStaticFieldFromIndex(ScriptableRuntimeReflectionSystemSettings_TypeDefinitionIndex, 0x2C50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21594260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_set_Internal_ScriptableRuntimeReflectionSystemSettings_system = ::System::Void (*)(::UnityEngine::Experimental::Rendering::IScriptableRuntimeReflectionSystem*, const ::MethodInfo*);
    struct Hook_set_Internal_ScriptableRuntimeReflectionSystemSettings_system { static constexpr ::std::uintptr_t rva = 0x21593FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Internal_ScriptableRuntimeReflectionSystemSettings_system"; using Fn = Fn_set_Internal_ScriptableRuntimeReflectionSystemSettings_system; };
    static ::System::Void set_Internal_ScriptableRuntimeReflectionSystemSettings_system(::UnityEngine::Experimental::Rendering::IScriptableRuntimeReflectionSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_SET_INTERNAL_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_SYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Experimental::Rendering::IScriptableRuntimeReflectionSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_SET_INTERNAL_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_SYSTEM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Internal_ScriptableRuntimeReflectionSystemSettings_instance = ::UnityEngine::Experimental::Rendering::ScriptableRuntimeReflectionSystemWrapper* (*)(const ::MethodInfo*);
    struct Hook_get_Internal_ScriptableRuntimeReflectionSystemSettings_instance { static constexpr ::std::uintptr_t rva = 0x21594220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Internal_ScriptableRuntimeReflectionSystemSettings_instance"; using Fn = Fn_get_Internal_ScriptableRuntimeReflectionSystemSettings_instance; };
    static ::UnityEngine::Experimental::Rendering::ScriptableRuntimeReflectionSystemWrapper* get_Internal_ScriptableRuntimeReflectionSystemSettings_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_GET_INTERNAL_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::ScriptableRuntimeReflectionSystemWrapper* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_GET_INTERNAL_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ScriptingDirtyReflectionSystemInstance = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ScriptingDirtyReflectionSystemInstance { static constexpr ::std::uintptr_t rva = 0x21594250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScriptingDirtyReflectionSystemInstance"; using Fn = Fn_ScriptingDirtyReflectionSystemInstance; };
    static ::System::Void ScriptingDirtyReflectionSystemInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_SCRIPTINGDIRTYREFLECTIONSYSTEMINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMSETTINGS_SCRIPTINGDIRTYREFLECTIONSYSTEMINSTANCE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScriptableRuntimeReflectionSystemSettings) == 0x10, "ScriptableRuntimeReflectionSystemSettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering
