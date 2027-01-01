#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGateFlowType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ag/AgeGateUIVariant.h"

#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEPARENTALCONSENTDIALOG_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDEC380)
#define MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEPARENTALCONSENTDIALOG_U_U_C_U_DISPLAYCLASS52_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DDEC960)

namespace MiHoYo::SDK::Console::UI::OS {
namespace offsets {
struct ConsoleAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9151u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_variant = 0x10u;
    static constexpr ::std::size_t kField_type = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDEC380u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DDEC960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0_TypeDefinitionIndex = 9151u;
#pragma pack(push, 1)
class ConsoleAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AgeGateUIVariant variant; // 0x10
    ::MiHoYo::SDK::AgeGateFlowType type; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDEC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEPARENTALCONSENTDIALOG_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEPARENTALCONSENTDIALOG_U_U_C_U_DISPLAYCLASS52_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateParentalConsentDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDEC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateParentalConsentDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEPARENTALCONSENTDIALOG_U_U_C_U_DISPLAYCLASS52_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Console::UI::OS::ConsoleAgeGateParentalConsentDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UI_OS_CONSOLEAGEGATEPARENTALCONSENTDIALOG_U_U_C_U_DISPLAYCLASS52_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0) == 0x18, "ConsoleAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0 size mismatch");
static_assert(offsetof(ConsoleAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0, variant) == 0x10, "ConsoleAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0.variant offset mismatch");
static_assert(offsetof(ConsoleAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0, type) == 0x14, "ConsoleAgeGateParentalConsentDialog__u_u_c_u_DisplayClass52_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::UI::OS
