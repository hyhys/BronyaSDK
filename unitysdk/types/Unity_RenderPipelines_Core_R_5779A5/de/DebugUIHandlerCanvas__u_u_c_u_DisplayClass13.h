#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21478C40)
#define UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_U_DISPLAYCLASS13_0_GETWIDGETFROMPATH_B_0_OFFSET UNITYSDK_OFFSET(0x214794E0)

namespace UnityEngine::Rendering::UI {
namespace offsets {
struct DebugUIHandlerCanvas__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37363u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_queryPath = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21478C40u;
    static constexpr ::std::uintptr_t kRva_m_GetWidgetFromPath_b_u_0 = 0x214794E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUIHandlerCanvas__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 37363u;
#pragma pack(push, 1)
class DebugUIHandlerCanvas__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::System::String* queryPath; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21478C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWidgetFromPath_b_u_0 = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*);
    struct Hook_m_GetWidgetFromPath_b_u_0 { static constexpr ::std::uintptr_t rva = 0x214794E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetWidgetFromPath>b__0"; using Fn = Fn_m_GetWidgetFromPath_b_u_0; };
    ::System::Boolean m_GetWidgetFromPath_b_u_0(::UnityEngine::Rendering::UI::DebugUIHandlerWidget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_U_DISPLAYCLASS13_0_GETWIDGETFROMPATH_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::UI::DebugUIHandlerWidget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_UI_DEBUGUIHANDLERCANVAS_U_U_C_U_DISPLAYCLASS13_0_GETWIDGETFROMPATH_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUIHandlerCanvas__u_u_c_u_DisplayClass13_0) == 0x18, "DebugUIHandlerCanvas__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(DebugUIHandlerCanvas__u_u_c_u_DisplayClass13_0, queryPath) == 0x10, "DebugUIHandlerCanvas__u_u_c_u_DisplayClass13_0.queryPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering::UI
