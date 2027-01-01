#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB900DF0)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS12_0_INTERCEPT_B_0_OFFSET UNITYSDK_OFFSET(0xB901D00)

namespace MiHoYo::SDK {
namespace offsets {
struct CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48483u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strMatchedApex = 0x10u;
    static constexpr ::std::size_t kField_manager = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_next = 0x28u;
    static constexpr ::std::size_t kField_strUrl = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB900DF0u;
    static constexpr ::std::uintptr_t kRva_m_Intercept_b_u_0 = 0xB901D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 48483u;
#pragma pack(push, 1)
class CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::System::String* strMatchedApex; // 0x10
    ::MiHoYo::SDK::MiHoYoSDKWebViewManager* manager; // 0x18
    ::MiHoYo::SDK::CookieTokenExchangeInterceptor* u_u_4_u_this; // 0x20
    ::Il2CppObject* next; // 0x28
    ::System::String* strUrl; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB900DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Intercept_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Intercept_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB901D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Intercept>b__0"; using Fn = Fn_m_Intercept_b_u_0; };
    ::System::Void m_Intercept_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS12_0_INTERCEPT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS12_0_INTERCEPT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0) == 0x38, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0, strMatchedApex) == 0x10, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0.strMatchedApex offset mismatch");
static_assert(offsetof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0, manager) == 0x18, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0.manager offset mismatch");
static_assert(offsetof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0, u_u_4_u_this) == 0x20, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0, next) == 0x28, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0.next offset mismatch");
static_assert(offsetof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0, strUrl) == 0x30, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0.strUrl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
