#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UI_CONFIRM_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFCA970)
#define MIHOYO_SDK_UI_CONFIRM_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFCA9B0)
#define MIHOYO_SDK_UI_CONFIRM_U_U_C_SHOWPLUGINUI_B_23_2_OFFSET UNITYSDK_OFFSET(0x1DFCA9C0)
#define MIHOYO_SDK_UI_CONFIRM_U_U_C_SHOW_B_24_1_OFFSET UNITYSDK_OFFSET(0x1DFCAA60)

namespace MiHoYo::SDK::UI {
namespace offsets {
struct Confirm__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8476u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x12E90u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_1 = 0x12E98u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_2 = 0x12EA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFCA970u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFCA9B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowPluginUI_b_u_23_2 = 0x1DFCA9C0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_24_1 = 0x1DFCAA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Confirm__u_u_c_TypeDefinitionIndex = 8476u;
#pragma pack(push, 1)
class Confirm__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::Confirm__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::Confirm__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(Confirm__u_u_c_TypeDefinitionIndex, 0x12E90u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_24_1() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(Confirm__u_u_c_TypeDefinitionIndex, 0x12E98u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_23_2() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(Confirm__u_u_c_TypeDefinitionIndex, 0x12EA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFCA970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFCA9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPluginUI_b_u_23_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowPluginUI_b_u_23_2 { static constexpr ::std::uintptr_t rva = 0x1DFCA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPluginUI>b__23_2"; using Fn = Fn_m_ShowPluginUI_b_u_23_2; };
    ::System::Void m_ShowPluginUI_b_u_23_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_U_U_C_SHOWPLUGINUI_B_23_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_U_U_C_SHOWPLUGINUI_B_23_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_24_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_24_1 { static constexpr ::std::uintptr_t rva = 0x1DFCAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__24_1"; using Fn = Fn_m_Show_b_u_24_1; };
    ::System::Void m_Show_b_u_24_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_CONFIRM_U_U_C_SHOW_B_24_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_CONFIRM_U_U_C_SHOW_B_24_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Confirm__u_u_c) == 0x10, "Confirm__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI
