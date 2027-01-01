#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PLUGINUI_PLUGINUICONTROLSERVICE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DF56C40)
#define MIHOYO_SDK_PLUGINUI_PLUGINUICONTROLSERVICE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF56C80)
#define MIHOYO_SDK_PLUGINUI_PLUGINUICONTROLSERVICE_U_U_C_SHOWLOADINGPLUGINUI_B_6_0_OFFSET UNITYSDK_OFFSET(0x1DF56C90)
#define MIHOYO_SDK_PLUGINUI_PLUGINUICONTROLSERVICE_U_U_C_SHOWLOADINGTOASTPLUGINUI_B_7_0_OFFSET UNITYSDK_OFFSET(0x1DF56CD0)

namespace MiHoYo::SDK::PluginUI {
namespace offsets {
struct PluginUIControlService__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9274u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0xC4D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0xC4D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0xC4E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DF56C40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF56C80u;
    static constexpr ::std::uintptr_t kRva_m_ShowLoadingPluginUI_b_u_6_0 = 0x1DF56C90u;
    static constexpr ::std::uintptr_t kRva_m_ShowLoadingToastPluginUI_b_u_7_0 = 0x1DF56CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PluginUIControlService__u_u_c_TypeDefinitionIndex = 9274u;
#pragma pack(push, 1)
class PluginUIControlService__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(PluginUIControlService__u_u_c_TypeDefinitionIndex, 0xC4D0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PluginUI::PluginUIControlService__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PluginUI::PluginUIControlService__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PluginUIControlService__u_u_c_TypeDefinitionIndex, 0xC4D8u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(PluginUIControlService__u_u_c_TypeDefinitionIndex, 0xC4E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DF56C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUICONTROLSERVICE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUICONTROLSERVICE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF56C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUICONTROLSERVICE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUICONTROLSERVICE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowLoadingPluginUI_b_u_6_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowLoadingPluginUI_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x1DF56C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowLoadingPluginUI>b__6_0"; using Fn = Fn_m_ShowLoadingPluginUI_b_u_6_0; };
    ::System::Void m_ShowLoadingPluginUI_b_u_6_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUICONTROLSERVICE_U_U_C_SHOWLOADINGPLUGINUI_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUICONTROLSERVICE_U_U_C_SHOWLOADINGPLUGINUI_B_6_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowLoadingToastPluginUI_b_u_7_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowLoadingToastPluginUI_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0x1DF56CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowLoadingToastPluginUI>b__7_0"; using Fn = Fn_m_ShowLoadingToastPluginUI_b_u_7_0; };
    ::System::Void m_ShowLoadingToastPluginUI_b_u_7_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PLUGINUI_PLUGINUICONTROLSERVICE_U_U_C_SHOWLOADINGTOASTPLUGINUI_B_7_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PLUGINUI_PLUGINUICONTROLSERVICE_U_U_C_SHOWLOADINGTOASTPLUGINUI_B_7_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PluginUIControlService__u_u_c) == 0x10, "PluginUIControlService__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PluginUI
