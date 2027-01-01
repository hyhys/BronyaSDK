#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0B680)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_PAY_B_0_OFFSET UNITYSDK_OFFSET(0x1DF0DA60)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_PAY_B_4_OFFSET UNITYSDK_OFFSET(0x1DF0E300)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_PAY_B_1_OFFSET UNITYSDK_OFFSET(0x1DF0E330)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_PAY_B_6_OFFSET UNITYSDK_OFFSET(0x1DF0E3D0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct PayManagerGooglePlay__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8818u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_4 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_accountModel = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_6 = 0x28u;
    static constexpr ::std::size_t kField_gamePayInfo = 0x30u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF0B680u;
    static constexpr ::std::uintptr_t kRva_m_Pay_b_u_0 = 0x1DF0DA60u;
    static constexpr ::std::uintptr_t kRva_m_Pay_b_u_4 = 0x1DF0E300u;
    static constexpr ::std::uintptr_t kRva_m_Pay_b_u_1 = 0x1DF0E330u;
    static constexpr ::std::uintptr_t kRva_m_Pay_b_u_6 = 0x1DF0E3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerGooglePlay__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 8818u;
#pragma pack(push, 1)
class PayManagerGooglePlay__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_4; // 0x10
    ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay* u_u_4_u_this; // 0x18
    ::MiHoYo::SDK::AccountModel* accountModel; // 0x20
    ::MiHoYo::SDK::Alert__OnAlertDelegate* u_u_9_u_6; // 0x28
    ::MiHoYo::SDK::PC::OS::GooglePlayBillingPayInfo* gamePayInfo; // 0x30
    ::MiHoYo::SDK::Alert__OnAlertDelegate* u_u_9_u_1; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF0B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Pay_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_m_Pay_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF0DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Pay>b__0"; using Fn = Fn_m_Pay_b_u_0; };
    ::System::Void m_Pay_b_u_0(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_PAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_PAY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Pay_b_u_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Pay_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1DF0E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Pay>b__4"; using Fn = Fn_m_Pay_b_u_4; };
    ::System::Void m_Pay_b_u_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_PAY_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_PAY_B_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Pay_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*);
    struct Hook_m_Pay_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DF0E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Pay>b__1"; using Fn = Fn_m_Pay_b_u_1; };
    ::System::Void m_Pay_b_u_1(::MiHoYo::SDK::Alert__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_PAY_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_PAY_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Pay_b_u_6 = ::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*);
    struct Hook_m_Pay_b_u_6 { static constexpr ::std::uintptr_t rva = 0x1DF0E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Pay>b__6"; using Fn = Fn_m_Pay_b_u_6; };
    ::System::Void m_Pay_b_u_6(::MiHoYo::SDK::Alert__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_PAY_B_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_0_PAY_B_6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerGooglePlay__u_u_c_u_DisplayClass8_0) == 0x40, "PayManagerGooglePlay__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(PayManagerGooglePlay__u_u_c_u_DisplayClass8_0, u_u_9_u_4) == 0x10, "PayManagerGooglePlay__u_u_c_u_DisplayClass8_0.u_u_9_u_4 offset mismatch");
static_assert(offsetof(PayManagerGooglePlay__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x18, "PayManagerGooglePlay__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PayManagerGooglePlay__u_u_c_u_DisplayClass8_0, accountModel) == 0x20, "PayManagerGooglePlay__u_u_c_u_DisplayClass8_0.accountModel offset mismatch");
static_assert(offsetof(PayManagerGooglePlay__u_u_c_u_DisplayClass8_0, u_u_9_u_6) == 0x28, "PayManagerGooglePlay__u_u_c_u_DisplayClass8_0.u_u_9_u_6 offset mismatch");
static_assert(offsetof(PayManagerGooglePlay__u_u_c_u_DisplayClass8_0, gamePayInfo) == 0x30, "PayManagerGooglePlay__u_u_c_u_DisplayClass8_0.gamePayInfo offset mismatch");
static_assert(offsetof(PayManagerGooglePlay__u_u_c_u_DisplayClass8_0, u_u_9_u_1) == 0x38, "PayManagerGooglePlay__u_u_c_u_DisplayClass8_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
