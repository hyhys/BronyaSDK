#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DDF7EF0)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDF7F30)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG_U_U_C_SHOW_B_56_0_OFFSET UNITYSDK_OFFSET(0x1DDF7F40)

namespace MiHoYo::SDK::Console::UI::OS {
namespace offsets {
struct ConsoleAgeGateTeenParentalConsentDialog__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9165u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_56_0 = 0x46A00u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x46A08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DDF7EF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDF7F30u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_56_0 = 0x1DDF7F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleAgeGateTeenParentalConsentDialog__u_u_c_TypeDefinitionIndex = 9165u;
#pragma pack(push, 1)
class ConsoleAgeGateTeenParentalConsentDialog__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_56_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleAgeGateTeenParentalConsentDialog__u_u_c_TypeDefinitionIndex, 0x46A00u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentDialog__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentDialog__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleAgeGateTeenParentalConsentDialog__u_u_c_TypeDefinitionIndex, 0x46A08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DDF7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDF7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_56_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_56_0 { static constexpr ::std::uintptr_t rva = 0x1DDF7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__56_0"; using Fn = Fn_m_Show_b_u_56_0; };
    ::System::Void m_Show_b_u_56_0(::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG_U_U_C_SHOW_B_56_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateTeenParentalConsentDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATETEENPARENTALCONSENTDIALOG_U_U_C_SHOW_B_56_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleAgeGateTeenParentalConsentDialog__u_u_c) == 0x10, "ConsoleAgeGateTeenParentalConsentDialog__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::UI::OS
