#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB901020)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS14_0_SCHEDULECLEARANDCONSUMEFLAG_B_0_OFFSET UNITYSDK_OFFSET(0xB901D40)

namespace MiHoYo::SDK {
namespace offsets {
struct CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48484u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_manager = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB901020u;
    static constexpr ::std::uintptr_t kRva_m_ScheduleClearAndConsumeFlag_b_u_0 = 0xB901D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 48484u;
#pragma pack(push, 1)
class CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::MiHoYoSDKWebViewManager* manager; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB901020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ScheduleClearAndConsumeFlag_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ScheduleClearAndConsumeFlag_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB901D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ScheduleClearAndConsumeFlag>b__0"; using Fn = Fn_m_ScheduleClearAndConsumeFlag_b_u_0; };
    ::System::Void m_ScheduleClearAndConsumeFlag_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS14_0_SCHEDULECLEARANDCONSUMEFLAG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS14_0_SCHEDULECLEARANDCONSUMEFLAG_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass14_0) == 0x18, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass14_0, manager) == 0x10, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass14_0.manager offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
