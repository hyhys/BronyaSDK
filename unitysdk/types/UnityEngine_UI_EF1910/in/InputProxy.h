#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_InputLegacyModul_41F39E/Touch.h"

#define UNITYENGINE_INPUTPROXY_CCTOR_OFFSET UNITYSDK_OFFSET(0x21684EE0)
#define UNITYENGINE_INPUTPROXY_GET_ISINPROXYMODE_OFFSET UNITYSDK_OFFSET(0x21684600)
#define UNITYENGINE_INPUTPROXY_GET_TOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0x21675740)
#define UNITYENGINE_INPUTPROXY_TOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0x21684650)
#define UNITYENGINE_INPUTPROXY_GETTOUCH_OFFSET UNITYSDK_OFFSET(0x21675960)
#define UNITYENGINE_INPUTPROXY_SETPROXYIMPL_OFFSET UNITYSDK_OFFSET(0x216846F0)
#define UNITYENGINE_INPUTPROXY_GETMOUSEBUTTON_OFFSET UNITYSDK_OFFSET(0x21684730)
#define UNITYENGINE_INPUTPROXY_GETMOUSEBUTTONDOWN_OFFSET UNITYSDK_OFFSET(0x21684900)
#define UNITYENGINE_INPUTPROXY_GETMOUSEBUTTONUP_OFFSET UNITYSDK_OFFSET(0x21684AD0)
#define UNITYENGINE_INPUTPROXY_GET_MOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0x21684CA0)

namespace UnityEngine {
namespace offsets {
struct InputProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6713u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_Poxyimpl = 0x2A1B0u;
    static constexpr ::std::uint32_t kStatic_defaultProxy = 0x2A1B8u;
    static constexpr ::std::uint32_t kStatic_InProxyMode = 0x8B90u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21684EE0u;
    static constexpr ::std::uintptr_t kRva_get_IsInProxyMode = 0x21684600u;
    static constexpr ::std::uintptr_t kRva_get_touchCount = 0x21675740u;
    static constexpr ::std::uintptr_t kRva_TouchCount = 0x21684650u;
    static constexpr ::std::uintptr_t kRva_GetTouch = 0x21675960u;
    static constexpr ::std::uintptr_t kRva_SetProxyImpl = 0x216846F0u;
    static constexpr ::std::uintptr_t kRva_GetMouseButton = 0x21684730u;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonDown = 0x21684900u;
    static constexpr ::std::uintptr_t kRva_GetMouseButtonUp = 0x21684AD0u;
    static constexpr ::std::uintptr_t kRva_get_mousePosition = 0x21684CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputProxy_TypeDefinitionIndex = 6713u;
#pragma pack(push, 1)
class InputProxy : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::IInputProxy** StaticGet_Poxyimpl() noexcept {
        return reinterpret_cast<::UnityEngine::IInputProxy**>(::Il2CppClass::GetStaticFieldFromIndex(InputProxy_TypeDefinitionIndex, 0x2A1B0u));
    }
    [[nodiscard]] static ::UnityEngine::RawInputProxy** StaticGet_defaultProxy() noexcept {
        return reinterpret_cast<::UnityEngine::RawInputProxy**>(::Il2CppClass::GetStaticFieldFromIndex(InputProxy_TypeDefinitionIndex, 0x2A1B8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_InProxyMode() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(InputProxy_TypeDefinitionIndex, 0x8B90u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21684EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTPROXY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTPROXY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsInProxyMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsInProxyMode { static constexpr ::std::uintptr_t rva = 0x21684600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInProxyMode"; using Fn = Fn_get_IsInProxyMode; };
    static ::System::Boolean get_IsInProxyMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTPROXY_GET_ISINPROXYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTPROXY_GET_ISINPROXYMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_touchCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_touchCount { static constexpr ::std::uintptr_t rva = 0x21675740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_touchCount"; using Fn = Fn_get_touchCount; };
    static ::System::Int32 get_touchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTPROXY_GET_TOUCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTPROXY_GET_TOUCHCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TouchCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_TouchCount { static constexpr ::std::uintptr_t rva = 0x21684650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TouchCount"; using Fn = Fn_TouchCount; };
    static ::System::Int32 TouchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTPROXY_TOUCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTPROXY_TOUCHCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTouch = ::UnityEngine::Touch (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetTouch { static constexpr ::std::uintptr_t rva = 0x21675960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTouch"; using Fn = Fn_GetTouch; };
    static ::UnityEngine::Touch GetTouch(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTPROXY_GETTOUCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Touch (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTPROXY_GETTOUCH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetProxyImpl = ::System::Void (*)(::UnityEngine::IInputProxy*, const ::MethodInfo*);
    struct Hook_SetProxyImpl { static constexpr ::std::uintptr_t rva = 0x216846F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProxyImpl"; using Fn = Fn_SetProxyImpl; };
    static ::System::Void SetProxyImpl(::UnityEngine::IInputProxy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTPROXY_SETPROXYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::IInputProxy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTPROXY_SETPROXYIMPL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMouseButton = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButton { static constexpr ::std::uintptr_t rva = 0x21684730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButton"; using Fn = Fn_GetMouseButton; };
    static ::System::Boolean GetMouseButton(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTPROXY_GETMOUSEBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTPROXY_GETMOUSEBUTTON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMouseButtonDown = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonDown { static constexpr ::std::uintptr_t rva = 0x21684900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButtonDown"; using Fn = Fn_GetMouseButtonDown; };
    static ::System::Boolean GetMouseButtonDown(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTPROXY_GETMOUSEBUTTONDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTPROXY_GETMOUSEBUTTONDOWN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMouseButtonUp = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetMouseButtonUp { static constexpr ::std::uintptr_t rva = 0x21684AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseButtonUp"; using Fn = Fn_GetMouseButtonUp; };
    static ::System::Boolean GetMouseButtonUp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTPROXY_GETMOUSEBUTTONUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTPROXY_GETMOUSEBUTTONUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_mousePosition = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_mousePosition { static constexpr ::std::uintptr_t rva = 0x21684CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mousePosition"; using Fn = Fn_get_mousePosition; };
    static ::UnityEngine::Vector3 get_mousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_INPUTPROXY_GET_MOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_INPUTPROXY_GET_MOUSEPOSITION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputProxy) == 0x10, "InputProxy size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
