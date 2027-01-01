#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_2_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0EE30)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_2_PAY_B_7_OFFSET UNITYSDK_OFFSET(0x1DF0EE40)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct PayManagerGooglePlay__u_u_c_u_DisplayClass8_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8820u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_exitCallback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF0EE30u;
    static constexpr ::std::uintptr_t kRva_m_Pay_b_u_7 = 0x1DF0EE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerGooglePlay__u_u_c_u_DisplayClass8_2_TypeDefinitionIndex = 8820u;
#pragma pack(push, 1)
class PayManagerGooglePlay__u_u_c_u_DisplayClass8_2 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Alert__OnAlertDelegate* exitCallback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF0EE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Pay_b_u_7 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Pay_b_u_7 { static constexpr ::std::uintptr_t rva = 0x1DF0EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Pay>b__7"; using Fn = Fn_m_Pay_b_u_7; };
    ::System::Void m_Pay_b_u_7(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_2_PAY_B_7_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_2_PAY_B_7_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerGooglePlay__u_u_c_u_DisplayClass8_2) == 0x18, "PayManagerGooglePlay__u_u_c_u_DisplayClass8_2 size mismatch");
static_assert(offsetof(PayManagerGooglePlay__u_u_c_u_DisplayClass8_2, exitCallback) == 0x10, "PayManagerGooglePlay__u_u_c_u_DisplayClass8_2.exitCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
