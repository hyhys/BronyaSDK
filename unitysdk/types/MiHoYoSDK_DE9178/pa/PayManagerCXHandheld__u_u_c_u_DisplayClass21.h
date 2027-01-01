#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ha/HandheldProduct.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED5D40)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS21_0_LAUNCHHANDHELDPAY_B_0_OFFSET UNITYSDK_OFFSET(0x1DED5D50)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct PayManagerCXHandheld__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8881u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_product = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED5D40u;
    static constexpr ::std::uintptr_t kRva_m_LaunchHandheldPay_b_u_0 = 0x1DED5D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayManagerCXHandheld__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 8881u;
#pragma pack(push, 1)
class PayManagerCXHandheld__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::CXHandheld::PayManagerCXHandheld* u_u_4_u_this; // 0x10
    ::MiHoYo::SDK::PC::OS::CXHandheld::HandheldProduct product; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LaunchHandheldPay_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_LaunchHandheldPay_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DED5D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LaunchHandheldPay>b__0"; using Fn = Fn_m_LaunchHandheldPay_b_u_0; };
    ::System::Void m_LaunchHandheldPay_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS21_0_LAUNCHHANDHELDPAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_PAYMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS21_0_LAUNCHHANDHELDPAY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayManagerCXHandheld__u_u_c_u_DisplayClass21_0) == 0x48, "PayManagerCXHandheld__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass21_0, u_u_4_u_this) == 0x10, "PayManagerCXHandheld__u_u_c_u_DisplayClass21_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PayManagerCXHandheld__u_u_c_u_DisplayClass21_0, product) == 0x18, "PayManagerCXHandheld__u_u_c_u_DisplayClass21_0.product offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
