#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_CTOR_OFFSET UNITYSDK_OFFSET(0x2146CEA0)
#define UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x2146CE30)
#define UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_BUILD_OFFSET UNITYSDK_OFFSET(0x2146CEB0)
#define UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_CLEANUP_OFFSET UNITYSDK_OFFSET(0x2146CEC0)
#define UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_GETMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x2146CED0)
#define UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_GETMOUSECLICKPOSITION_OFFSET UNITYSDK_OFFSET(0x2146CF00)

namespace UnityEngine::Rendering {
namespace offsets {
struct MousePositionDebug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37238u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Instance = 0x3BC10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2146CEA0u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x2146CE30u;
    static constexpr ::std::uintptr_t kRva_Build = 0x2146CEB0u;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x2146CEC0u;
    static constexpr ::std::uintptr_t kRva_GetMousePosition = 0x2146CED0u;
    static constexpr ::std::uintptr_t kRva_GetMouseClickPosition = 0x2146CF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MousePositionDebug_TypeDefinitionIndex = 37238u;
#pragma pack(push, 1)
class MousePositionDebug : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::MousePositionDebug** StaticGet_s_Instance() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::MousePositionDebug**>(::Il2CppClass::GetStaticFieldFromIndex(MousePositionDebug_TypeDefinitionIndex, 0x3BC10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2146CEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_instance = ::UnityEngine::Rendering::MousePositionDebug* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x2146CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::UnityEngine::Rendering::MousePositionDebug* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::MousePositionDebug* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Build = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0x2146CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    ::System::Void Build(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_BUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_BUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x2146CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMousePosition = ::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMousePosition { static constexpr ::std::uintptr_t rva = 0x2146CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMousePosition"; using Fn = Fn_GetMousePosition; };
    ::UnityEngine::Vector2 GetMousePosition(::System::Single a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_GETMOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_GETMOUSEPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMouseClickPosition = ::UnityEngine::Vector2 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetMouseClickPosition { static constexpr ::std::uintptr_t rva = 0x2146CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseClickPosition"; using Fn = Fn_GetMouseClickPosition; };
    ::UnityEngine::Vector2 GetMouseClickPosition(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_GETMOUSECLICKPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_MOUSEPOSITIONDEBUG_GETMOUSECLICKPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MousePositionDebug) == 0x10, "MousePositionDebug size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
