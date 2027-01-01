#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x2147F2C0)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_U_U_C_U_DISPLAYCLASS3_0_TOGGLE_B_0_OFFSET UNITYSDK_OFFSET(0x2147F580)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIHandlerPersistentCanvas__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37379u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_widget = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2147F2C0u;
    static constexpr ::std::uintptr_t kRva_m_Toggle_b_u_0 = 0x2147F580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIHandlerPersistentCanvas__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 37379u;
#pragma pack(push, 1)
class DebugUIHandlerPersistentCanvas__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Rendering::DebugUI__Value* widget; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2147F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Toggle_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerValue*, const ::MethodInfo*);
    struct Hook_m_Toggle_b_u_0 { static constexpr ::std::uintptr_t rva = 0x2147F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Toggle>b__0"; using Fn = Fn_m_Toggle_b_u_0; };
    ::System::Boolean m_Toggle_b_u_0(::UnityEngine::Rendering::UI::DebugUIHandlerValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_U_U_C_U_DISPLAYCLASS3_0_TOGGLE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERPERSISTENTCANVAS_U_U_C_U_DISPLAYCLASS3_0_TOGGLE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIHandlerPersistentCanvas__u_u_c_u_DisplayClass3_0) == 0x18, "DebugUIHandlerPersistentCanvas__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(DebugUIHandlerPersistentCanvas__u_u_c_u_DisplayClass3_0, widget) == 0x10, "DebugUIHandlerPersistentCanvas__u_u_c_u_DisplayClass3_0.widget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
