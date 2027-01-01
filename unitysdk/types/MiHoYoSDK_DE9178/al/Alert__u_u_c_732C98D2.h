#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_ALERT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFC42E0)
#define MIHOYO_SDK_UI_ALERT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFC4320)
#define MIHOYO_SDK_UI_ALERT_U_U_C_SHOWPLUGINUI_B_20_2_OFFSET UNITYSDK_OFFSET(0x1DFC4330)
#define MIHOYO_SDK_UI_ALERT_U_U_C_SHOW_B_21_1_OFFSET UNITYSDK_OFFSET(0x1DFC43D0)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct Alert__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8470u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_21_1 = 0x12830u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_2 = 0x12838u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x12840u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFC42E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFC4320u;
    static constexpr ::std::uintptr_t kRva_m_ShowPluginUI_b_u_20_2 = 0x1DFC4330u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_21_1 = 0x1DFC43D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Alert__u_u_c_TypeDefinitionIndex = 8470u;
#pragma pack(push, 1)
class Alert__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_21_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(Alert__u_u_c_TypeDefinitionIndex, 0x12830u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_20_2() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(Alert__u_u_c_TypeDefinitionIndex, 0x12838u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::UI::Alert__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::Alert__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Alert__u_u_c_TypeDefinitionIndex, 0x12840u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFC42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFC4320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPluginUI_b_u_20_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowPluginUI_b_u_20_2 { static constexpr ::std::uintptr_t rva = 0x1DFC4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPluginUI>b__20_2"; using Fn = Fn_m_ShowPluginUI_b_u_20_2; };
    ::System::Void m_ShowPluginUI_b_u_20_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_U_U_C_SHOWPLUGINUI_B_20_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_U_U_C_SHOWPLUGINUI_B_20_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_21_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_21_1 { static constexpr ::std::uintptr_t rva = 0x1DFC43D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__21_1"; using Fn = Fn_m_Show_b_u_21_1; };
    ::System::Void m_Show_b_u_21_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_ALERT_U_U_C_SHOW_B_21_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_ALERT_U_U_C_SHOW_B_21_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Alert__u_u_c) == 0x10, "Alert__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
