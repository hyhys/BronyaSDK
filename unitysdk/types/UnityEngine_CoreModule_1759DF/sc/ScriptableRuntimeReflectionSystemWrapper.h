#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_CTOR_OFFSET UNITYSDK_OFFSET(0x21594290)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_GET_IMPLEMENTATION_OFFSET UNITYSDK_OFFSET(0x215942A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_SET_IMPLEMENTATION_OFFSET UNITYSDK_OFFSET(0x215942B0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_INTERNAL_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_TICKREALTIMEPROBES_OFFSET UNITYSDK_OFFSET(0x215942C0)

namespace UnityEngine::Experimental::Rendering {
namespace offsets {
struct ScriptableRuntimeReflectionSystemWrapper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4957u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__implementation_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21594290u;
    static constexpr ::std::uintptr_t kRva_get_implementation = 0x215942A0u;
    static constexpr ::std::uintptr_t kRva_set_implementation = 0x215942B0u;
    static constexpr ::std::uintptr_t kRva_Internal_ScriptableRuntimeReflectionSystemWrapper_TickRealtimeProbes = 0x215942C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScriptableRuntimeReflectionSystemWrapper_TypeDefinitionIndex = 4957u;
#pragma pack(push, 1)
class ScriptableRuntimeReflectionSystemWrapper : public ::Il2CppObject {
public:
    ::UnityEngine::Experimental::Rendering::IScriptableRuntimeReflectionSystem* _implementation_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21594290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_implementation = ::UnityEngine::Experimental::Rendering::IScriptableRuntimeReflectionSystem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_implementation { static constexpr ::std::uintptr_t rva = 0x215942A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_implementation"; using Fn = Fn_get_implementation; };
    ::UnityEngine::Experimental::Rendering::IScriptableRuntimeReflectionSystem* get_implementation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_GET_IMPLEMENTATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::IScriptableRuntimeReflectionSystem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_GET_IMPLEMENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_implementation = ::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::IScriptableRuntimeReflectionSystem*, const ::MethodInfo*);
    struct Hook_set_implementation { static constexpr ::std::uintptr_t rva = 0x215942B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_implementation"; using Fn = Fn_set_implementation; };
    ::System::Void set_implementation(::UnityEngine::Experimental::Rendering::IScriptableRuntimeReflectionSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_SET_IMPLEMENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Experimental::Rendering::IScriptableRuntimeReflectionSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_SET_IMPLEMENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_ScriptableRuntimeReflectionSystemWrapper_TickRealtimeProbes = ::System::Void (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Internal_ScriptableRuntimeReflectionSystemWrapper_TickRealtimeProbes { static constexpr ::std::uintptr_t rva = 0x215942C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_ScriptableRuntimeReflectionSystemWrapper_TickRealtimeProbes"; using Fn = Fn_Internal_ScriptableRuntimeReflectionSystemWrapper_TickRealtimeProbes; };
    ::System::Void Internal_ScriptableRuntimeReflectionSystemWrapper_TickRealtimeProbes(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_INTERNAL_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_TICKREALTIMEPROBES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_INTERNAL_SCRIPTABLERUNTIMEREFLECTIONSYSTEMWRAPPER_TICKREALTIMEPROBES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScriptableRuntimeReflectionSystemWrapper) == 0x18, "ScriptableRuntimeReflectionSystemWrapper size mismatch");
static_assert(offsetof(ScriptableRuntimeReflectionSystemWrapper, _implementation_k_u_BackingField) == 0x10, "ScriptableRuntimeReflectionSystemWrapper._implementation_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering
