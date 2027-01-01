#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB9014B0)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS16_0_ONFETCHRESULT_B_0_OFFSET UNITYSDK_OFFSET(0xB901DB0)

namespace MiHoYo::SDK {
namespace offsets {
struct CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48485u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_manager = 0x10u;
    static constexpr ::std::size_t kField_strUrl = 0x18u;
    static constexpr ::std::size_t kField_next = 0x20u;
    static constexpr ::std::size_t kField_strMatchedApex = 0x28u;
    static constexpr ::std::size_t kField_strUid = 0x30u;
    static constexpr ::std::size_t kField_strMid = 0x38u;
    static constexpr ::std::size_t kField_strCookieToken = 0x40u;
    static constexpr ::std::size_t kField_nRet = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9014B0u;
    static constexpr ::std::uintptr_t kRva_m_OnFetchResult_b_u_0 = 0xB901DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 48485u;
#pragma pack(push, 1)
class CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::MiHoYoSDKWebViewManager* manager; // 0x10
    ::System::String* strUrl; // 0x18
    ::Il2CppObject* next; // 0x20
    ::System::String* strMatchedApex; // 0x28
    ::System::String* strUid; // 0x30
    ::System::String* strMid; // 0x38
    ::System::String* strCookieToken; // 0x40
    ::System::Int32 nRet; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9014B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFetchResult_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFetchResult_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB901DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnFetchResult>b__0"; using Fn = Fn_m_OnFetchResult_b_u_0; };
    ::System::Void m_OnFetchResult_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS16_0_ONFETCHRESULT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_U_U_C_U_DISPLAYCLASS16_0_ONFETCHRESULT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0) == 0x50, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0, manager) == 0x10, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0.manager offset mismatch");
static_assert(offsetof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0, strUrl) == 0x18, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0.strUrl offset mismatch");
static_assert(offsetof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0, next) == 0x20, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0.next offset mismatch");
static_assert(offsetof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0, strMatchedApex) == 0x28, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0.strMatchedApex offset mismatch");
static_assert(offsetof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0, strUid) == 0x30, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0.strUid offset mismatch");
static_assert(offsetof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0, strMid) == 0x38, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0.strMid offset mismatch");
static_assert(offsetof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0, strCookieToken) == 0x40, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0.strCookieToken offset mismatch");
static_assert(offsetof(CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0, nRet) == 0x48, "CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0.nRet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
