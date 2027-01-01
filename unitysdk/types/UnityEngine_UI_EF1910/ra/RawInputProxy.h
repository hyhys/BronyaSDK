#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/Touch.h"

#define UNITYENGINE_RAWINPUTPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0x21684F10)
#define UNITYENGINE_RAWINPUTPROXY_GET_TOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0x21684640)
#define UNITYENGINE_RAWINPUTPROXY_GETTOUCH_OFFSET UNITYSDK_OFFSET(0x21684680)
#define UNITYENGINE_RAWINPUTPROXY_GETMOUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x216848F0)
#define UNITYENGINE_RAWINPUTPROXY_GETMOUSEBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x21684AC0)
#define UNITYENGINE_RAWINPUTPROXY_GETMOUSEBUTTONUP_OFFSET UNITYSDK_OFFSET(0x21684C90)
#define UNITYENGINE_RAWINPUTPROXY_GET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x21684EA0)

namespace UnityEngine {
namespace offsets {
struct RawInputProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6712u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21684F10u;
    static constexpr ::std::uintptr_t kRva_get_touchCount = 0x21684640u;
    static constexpr int kSlot_get_touchCount = 4;
    static constexpr ::std::uintptr_t kRva_GetTouch = 0x21684680u;
    static constexpr int kSlot_GetTouch = 5;
    static constexpr ::std::uintptr_t kRva_GetMouseButton = 0x216848F0u;
    static constexpr int kSlot_GetMouseButton = 7;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonDown = 0x21684AC0u;
    static constexpr int kSlot_GetMouseButtonDown = 8;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonUp = 0x21684C90u;
    static constexpr int kSlot_GetMouseButtonUp = 9;
    static constexpr ::std::uintptr_t kRva_get_mousePosition = 0x21684EA0u;
    static constexpr int kSlot_get_mousePosition = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RawInputProxy_TypeDefinitionIndex = 6712u;
#pragma pack(push, 1)
class RawInputProxy : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21684F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAWINPUTPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAWINPUTPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_touchCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_touchCount { static constexpr ::std::uintptr_t rva = 0x21684640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_touchCount"; using Fn = Fn_get_touchCount; };
    ::System::Int32 get_touchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAWINPUTPROXY_GET_TOUCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAWINPUTPROXY_GET_TOUCHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_touchCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTouch = ::UnityEngine::Touch (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTouch { static constexpr ::std::uintptr_t rva = 0x21684680u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTouch"; using Fn = Fn_GetTouch; };
    ::UnityEngine::Touch GetTouch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAWINPUTPROXY_GETTOUCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Touch (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAWINPUTPROXY_GETTOUCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Touch CallVirtual_GetTouch(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Touch>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetMouseButton = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButton { static constexpr ::std::uintptr_t rva = 0x216848F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetMouseButton"; using Fn = Fn_GetMouseButton; };
    ::System::Boolean GetMouseButton(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAWINPUTPROXY_GETMOUSEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAWINPUTPROXY_GETMOUSEBUTTON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetMouseButton(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetMouseButtonDown = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonDown { static constexpr ::std::uintptr_t rva = 0x21684AC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetMouseButtonDown"; using Fn = Fn_GetMouseButtonDown; };
    ::System::Boolean GetMouseButtonDown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAWINPUTPROXY_GETMOUSEBUTTONDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAWINPUTPROXY_GETMOUSEBUTTONDOWN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetMouseButtonDown(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_GetMouseButtonUp = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonUp { static constexpr ::std::uintptr_t rva = 0x21684C90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetMouseButtonUp"; using Fn = Fn_GetMouseButtonUp; };
    ::System::Boolean GetMouseButtonUp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAWINPUTPROXY_GETMOUSEBUTTONUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAWINPUTPROXY_GETMOUSEBUTTONUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetMouseButtonUp(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_get_mousePosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_mousePosition { static constexpr ::std::uintptr_t rva = 0x21684EA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_mousePosition"; using Fn = Fn_get_mousePosition; };
    ::UnityEngine::Vector3 get_mousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RAWINPUTPROXY_GET_MOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RAWINPUTPROXY_GET_MOUSEPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_mousePosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RawInputProxy) == 0x10, "RawInputProxy size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
