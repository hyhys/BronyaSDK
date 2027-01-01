#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_CTOR_OFFSET UNITYSDK_OFFSET(0x21593F30)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_TICKREALTIMEPROBES_OFFSET UNITYSDK_OFFSET(0x21593EE0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x21593F00)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x21593F10)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_BUILTINUPDATE_OFFSET UNITYSDK_OFFSET(0x21593EF0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_INTERNAL_BUILTINRUNTIMEREFLECTIONSYSTEM_NEW_OFFSET UNITYSDK_OFFSET(0x21593F20)

namespace UnityEngine::Experimental::Rendering {
namespace offsets {
struct BuiltinRuntimeReflectionSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4954u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21593F30u;
    static constexpr ::std::uintptr_t kRva_TickRealtimeProbes = 0x21593EE0u;
    static constexpr int kSlot_TickRealtimeProbes = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x21593F00u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x21593F10u;
    static constexpr ::std::uintptr_t kRva_BuiltinUpdate = 0x21593EF0u;
    static constexpr ::std::uintptr_t kRva_Internal_BuiltinRuntimeReflectionSystem_New = 0x21593F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BuiltinRuntimeReflectionSystem_TypeDefinitionIndex = 4954u;
#pragma pack(push, 1)
class BuiltinRuntimeReflectionSystem : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21593F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickRealtimeProbes = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TickRealtimeProbes { static constexpr ::std::uintptr_t rva = 0x21593EE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "TickRealtimeProbes"; using Fn = Fn_TickRealtimeProbes; };
    ::System::Boolean TickRealtimeProbes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_TICKREALTIMEPROBES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_TICKREALTIMEPROBES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TickRealtimeProbes() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x21593F00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x21593F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuiltinUpdate = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_BuiltinUpdate { static constexpr ::std::uintptr_t rva = 0x21593EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuiltinUpdate"; using Fn = Fn_BuiltinUpdate; };
    static ::System::Boolean BuiltinUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_BUILTINUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_BUILTINUPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Internal_BuiltinRuntimeReflectionSystem_New = ::UnityEngine::Experimental::Rendering::BuiltinRuntimeReflectionSystem* (*)(const ::MethodInfo*);
    struct Hook_Internal_BuiltinRuntimeReflectionSystem_New { static constexpr ::std::uintptr_t rva = 0x21593F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_BuiltinRuntimeReflectionSystem_New"; using Fn = Fn_Internal_BuiltinRuntimeReflectionSystem_New; };
    static ::UnityEngine::Experimental::Rendering::BuiltinRuntimeReflectionSystem* Internal_BuiltinRuntimeReflectionSystem_New(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_INTERNAL_BUILTINRUNTIMEREFLECTIONSYSTEM_NEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Experimental::Rendering::BuiltinRuntimeReflectionSystem* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_BUILTINRUNTIMEREFLECTIONSYSTEM_INTERNAL_BUILTINRUNTIMEREFLECTIONSYSTEM_NEW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BuiltinRuntimeReflectionSystem) == 0x10, "BuiltinRuntimeReflectionSystem size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering
