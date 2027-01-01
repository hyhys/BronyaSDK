#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF0A420)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS9_0_SHOWPAYAGELIMITNEWFLOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DF0B070)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct PayErrorHandler__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8803u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_account = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF0A420u;
    static constexpr ::std::uintptr_t kRva_m_ShowPayAgeLimitNewFlow_b_u_0 = 0x1DF0B070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayErrorHandler__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 8803u;
#pragma pack(push, 1)
class PayErrorHandler__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AccountModel* account; // 0x10
    ::MiHoYo::SDK::PC::OS::PayErrorHandler* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF0A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPayAgeLimitNewFlow_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowPayAgeLimitNewFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF0B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPayAgeLimitNewFlow>b__0"; using Fn = Fn_m_ShowPayAgeLimitNewFlow_b_u_0; };
    ::System::Void m_ShowPayAgeLimitNewFlow_b_u_0(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS9_0_SHOWPAYAGELIMITNEWFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_U_U_C_U_DISPLAYCLASS9_0_SHOWPAYAGELIMITNEWFLOW_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayErrorHandler__u_u_c_u_DisplayClass9_0) == 0x20, "PayErrorHandler__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(PayErrorHandler__u_u_c_u_DisplayClass9_0, account) == 0x10, "PayErrorHandler__u_u_c_u_DisplayClass9_0.account offset mismatch");
static_assert(offsetof(PayErrorHandler__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x18, "PayErrorHandler__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
