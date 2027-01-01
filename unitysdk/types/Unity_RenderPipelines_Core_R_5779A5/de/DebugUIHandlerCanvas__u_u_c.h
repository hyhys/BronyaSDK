#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x21479430)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x21479470)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_REBUILD_B_11_0_OFFSET UNITYSDK_OFFSET(0x21479480)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_ACTIVATEPANEL_B_14_0_OFFSET UNITYSDK_OFFSET(0x214794A0)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIHandlerCanvas__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37362u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x3CAD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x3CAD8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3CAE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21479430u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21479470u;
    static constexpr ::std::uintptr_t kRva_m_Rebuild_b_u_11_0 = 0x21479480u;
    static constexpr ::std::uintptr_t kRva_m_ActivatePanel_b_u_14_0 = 0x214794A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIHandlerCanvas__u_u_c_TypeDefinitionIndex = 37362u;
#pragma pack(push, 1)
class DebugUIHandlerCanvas__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DebugUIHandlerCanvas__u_u_c_TypeDefinitionIndex, 0x3CAD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DebugUIHandlerCanvas__u_u_c_TypeDefinitionIndex, 0x3CAD8u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::UI::DebugUIHandlerCanvas__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::UI::DebugUIHandlerCanvas__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DebugUIHandlerCanvas__u_u_c_TypeDefinitionIndex, 0x3CAE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21479430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21479470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Rebuild_b_u_11_0 = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*);
    struct Hook_m_Rebuild_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0x21479480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Rebuild>b__11_0"; using Fn = Fn_m_Rebuild_b_u_11_0; };
    ::System::Boolean m_Rebuild_b_u_11_0(::UnityEngine::Rendering::DebugUI__Widget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_REBUILD_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::DebugUI__Widget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_REBUILD_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ActivatePanel_b_u_14_0 = ::System::Void (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerPanel*, const ::MethodInfo*);
    struct Hook_m_ActivatePanel_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0x214794A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ActivatePanel>b__14_0"; using Fn = Fn_m_ActivatePanel_b_u_14_0; };
    ::System::Void m_ActivatePanel_b_u_14_0(::UnityEngine::Rendering::UI::DebugUIHandlerPanel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_ACTIVATEPANEL_B_14_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerPanel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_ACTIVATEPANEL_B_14_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIHandlerCanvas__u_u_c) == 0x10, "DebugUIHandlerCanvas__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
