#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0E440)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_PAY_B_5_OFFSET UNITYSDK_OFFSET(0x1DF0E450)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_PAY_B_2_OFFSET UNITYSDK_OFFSET(0x1DF0E4B0)
#define MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_PAY_B_3_OFFSET UNITYSDK_OFFSET(0x1DF0E5A0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct PayManagerGooglePlay__u_u_c_u_DisplayClass8_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8819u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_openingUI = 0x18u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x20u;
    static constexpr ::std::size_t kField_createOrderResponse = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF0E440u;
    static constexpr ::std::uintptr_t kRva_m_Pay_b_u_5 = 0x1DF0E450u;
    static constexpr ::std::uintptr_t kRva_m_Pay_b_u_2 = 0x1DF0E4B0u;
    static constexpr ::std::uintptr_t kRva_m_Pay_b_u_3 = 0x1DF0E5A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerGooglePlay__u_u_c_u_DisplayClass8_1_TypeDefinitionIndex = 8819u;
#pragma pack(push, 1)
class PayManagerGooglePlay__u_u_c_u_DisplayClass8_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Alert__OnAlertDelegate* callback; // 0x10
    ::UnityEngine::Coroutine* openingUI; // 0x18
    ::MiHoYo::SDK::PC::OS::PayManagerGooglePlay__u_u_c_u_DisplayClass8_0* CS_u_8_u_locals1; // 0x20
    ::MiHoYo::SDK::NetworkResponseModelEx* createOrderResponse; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF0E440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Pay_b_u_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Pay_b_u_5 { static constexpr ::std::uintptr_t rva = 0x1DF0E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Pay>b__5"; using Fn = Fn_m_Pay_b_u_5; };
    ::System::Void m_Pay_b_u_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_PAY_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_PAY_B_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Pay_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Pay_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DF0E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Pay>b__2"; using Fn = Fn_m_Pay_b_u_2; };
    ::System::Void m_Pay_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_PAY_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_PAY_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Pay_b_u_3 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutResult*, const ::MethodInfo*);
    struct Hook_m_Pay_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DF0E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Pay>b__3"; using Fn = Fn_m_Pay_b_u_3; };
    ::System::Void m_Pay_b_u_3(::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_PAY_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelCheckoutResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYMANAGERGOOGLEPLAY_U_U_C_U_DISPLAYCLASS8_1_PAY_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerGooglePlay__u_u_c_u_DisplayClass8_1) == 0x30, "PayManagerGooglePlay__u_u_c_u_DisplayClass8_1 size mismatch");
static_assert(offsetof(PayManagerGooglePlay__u_u_c_u_DisplayClass8_1, callback) == 0x10, "PayManagerGooglePlay__u_u_c_u_DisplayClass8_1.callback offset mismatch");
static_assert(offsetof(PayManagerGooglePlay__u_u_c_u_DisplayClass8_1, openingUI) == 0x18, "PayManagerGooglePlay__u_u_c_u_DisplayClass8_1.openingUI offset mismatch");
static_assert(offsetof(PayManagerGooglePlay__u_u_c_u_DisplayClass8_1, CS_u_8_u_locals1) == 0x20, "PayManagerGooglePlay__u_u_c_u_DisplayClass8_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(PayManagerGooglePlay__u_u_c_u_DisplayClass8_1, createOrderResponse) == 0x28, "PayManagerGooglePlay__u_u_c_u_DisplayClass8_1.createOrderResponse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
