#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_CURSOR_SETCURSOR_OFFSET UNITYSDK_OFFSET(0x215868E0)
#define UNITYENGINE_CURSOR_GET_VISIBLE_OFFSET UNITYSDK_OFFSET(0x21586910)
#define UNITYENGINE_CURSOR_SET_VISIBLE_OFFSET UNITYSDK_OFFSET(0x21586920)
#define UNITYENGINE_CURSOR_GET_LOCKSTATE_OFFSET UNITYSDK_OFFSET(0x21586930)
#define UNITYENGINE_CURSOR_SET_LOCKSTATE_OFFSET UNITYSDK_OFFSET(0x21586940)
#define UNITYENGINE_CURSOR_SETCURSOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21586900)

namespace UnityEngine {
namespace offsets {
struct Cursor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4212u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetCursor = 0x215868E0u;
    static constexpr ::std::uintptr_t kRva_get_visible = 0x21586910u;
    static constexpr ::std::uintptr_t kRva_set_visible = 0x21586920u;
    static constexpr ::std::uintptr_t kRva_get_lockState = 0x21586930u;
    static constexpr ::std::uintptr_t kRva_set_lockState = 0x21586940u;
    static constexpr ::std::uintptr_t kRva_SetCursor_Injected = 0x21586900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Cursor_TypeDefinitionIndex = 4212u;
#pragma pack(push, 1)
class Cursor : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetCursor = ::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Vector2, ::UnityEngine::CursorMode, const ::MethodInfo*);
    struct Hook_SetCursor { static constexpr ::std::uintptr_t rva = 0x215868E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCursor"; using Fn = Fn_SetCursor; };
    static ::System::Void SetCursor(::UnityEngine::Texture2D* a1, ::UnityEngine::Vector2 a2, ::UnityEngine::CursorMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CURSOR_SETCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Vector2, ::UnityEngine::CursorMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CURSOR_SETCURSOR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_visible = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_visible { static constexpr ::std::uintptr_t rva = 0x21586910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_visible"; using Fn = Fn_get_visible; };
    static ::System::Boolean get_visible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CURSOR_GET_VISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CURSOR_GET_VISIBLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_visible = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_visible { static constexpr ::std::uintptr_t rva = 0x21586920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_visible"; using Fn = Fn_set_visible; };
    static ::System::Void set_visible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CURSOR_SET_VISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CURSOR_SET_VISIBLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_lockState = ::UnityEngine::CursorLockMode (*)(const ::MethodInfo*);
    struct Hook_get_lockState { static constexpr ::std::uintptr_t rva = 0x21586930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lockState"; using Fn = Fn_get_lockState; };
    static ::UnityEngine::CursorLockMode get_lockState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CURSOR_GET_LOCKSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::CursorLockMode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CURSOR_GET_LOCKSTATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_lockState = ::System::Void (*)(::UnityEngine::CursorLockMode, const ::MethodInfo*);
    struct Hook_set_lockState { static constexpr ::std::uintptr_t rva = 0x21586940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lockState"; using Fn = Fn_set_lockState; };
    static ::System::Void set_lockState(::UnityEngine::CursorLockMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CURSOR_SET_LOCKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::CursorLockMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CURSOR_SET_LOCKSTATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCursor_Injected = ::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Vector2*, ::UnityEngine::CursorMode, const ::MethodInfo*);
    struct Hook_SetCursor_Injected { static constexpr ::std::uintptr_t rva = 0x21586900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCursor_Injected"; using Fn = Fn_SetCursor_Injected; };
    static ::System::Void SetCursor_Injected(::UnityEngine::Texture2D* a1, ::UnityEngine::Vector2* a2, ::UnityEngine::CursorMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CURSOR_SETCURSOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Vector2*, ::UnityEngine::CursorMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CURSOR_SETCURSOR_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Cursor) == 0x10, "Cursor size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
