#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFC3950)
#define MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS20_0_SHOWPLUGINUI_B_0_OFFSET UNITYSDK_OFFSET(0x1DFC4490)
#define MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS20_0_SHOWPLUGINUI_B_1_OFFSET UNITYSDK_OFFSET(0x1DFC4500)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct Alert__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8469u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFC3950u;
    static constexpr ::std::uintptr_t kRva_m_ShowPluginUI_b_u_0 = 0x1DFC4490u;
    static constexpr ::std::uintptr_t kRva_m_ShowPluginUI_b_u_1 = 0x1DFC4500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Alert__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 8469u;
#pragma pack(push, 1)
class Alert__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::UI::Alert__OnAlertDelegate* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFC3950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPluginUI_b_u_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowPluginUI_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DFC4490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPluginUI>b__0"; using Fn = Fn_m_ShowPluginUI_b_u_0; };
    ::System::Void m_ShowPluginUI_b_u_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS20_0_SHOWPLUGINUI_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS20_0_SHOWPLUGINUI_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowPluginUI_b_u_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowPluginUI_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DFC4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPluginUI>b__1"; using Fn = Fn_m_ShowPluginUI_b_u_1; };
    ::System::Void m_ShowPluginUI_b_u_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS20_0_SHOWPLUGINUI_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_U_U_C_U_DISPLAYCLASS20_0_SHOWPLUGINUI_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Alert__u_u_c_u_DisplayClass20_0) == 0x18, "Alert__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(Alert__u_u_c_u_DisplayClass20_0, callback) == 0x10, "Alert__u_u_c_u_DisplayClass20_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
