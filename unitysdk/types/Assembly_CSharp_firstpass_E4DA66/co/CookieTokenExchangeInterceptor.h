#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xB901C70)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xB901C80)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_HANDLES_OFFSET UNITYSDK_OFFSET(0xB900520)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_HASQUERYFLAG_OFFSET UNITYSDK_OFFSET(0xB9005F0)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_TRYGETHOST_OFFSET UNITYSDK_OFFSET(0xB9007F0)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_FINDMATCHEDAPEX_OFFSET UNITYSDK_OFFSET(0xB9008F0)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_INTERCEPT_OFFSET UNITYSDK_OFFSET(0xB900A10)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CLEARWHITELISTCOOKIES_OFFSET UNITYSDK_OFFSET(0xB900F20)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_SCHEDULECLEARANDCONSUMEFLAG_OFFSET UNITYSDK_OFFSET(0xB900E00)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CLEAROURCOOKIES_OFFSET UNITYSDK_OFFSET(0xB901030)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_ONFETCHRESULT_OFFSET UNITYSDK_OFFSET(0xB9012B0)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_PARSERESPONSE_OFFSET UNITYSDK_OFFSET(0xB9014C0)
#define MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_REPORT_OFFSET UNITYSDK_OFFSET(0xB901990)

namespace MiHoYo::SDK {
namespace offsets {
struct CookieTokenExchangeInterceptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48482u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_APEX_DOMAINS = 0x68960u;
    static constexpr ::std::uint32_t kStatic_s_bPendingClear = 0x15060u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB901C70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xB901C80u;
    static constexpr ::std::uintptr_t kRva_Handles = 0xB900520u;
    static constexpr int kSlot_Handles = 4;
    static constexpr ::std::uintptr_t kRva_HasQueryFlag = 0xB9005F0u;
    static constexpr ::std::uintptr_t kRva_TryGetHost = 0xB9007F0u;
    static constexpr ::std::uintptr_t kRva_FindMatchedApex = 0xB9008F0u;
    static constexpr ::std::uintptr_t kRva_Intercept = 0xB900A10u;
    static constexpr int kSlot_Intercept = 5;
    static constexpr ::std::uintptr_t kRva_ClearWhitelistCookies = 0xB900F20u;
    static constexpr ::std::uintptr_t kRva_ScheduleClearAndConsumeFlag = 0xB900E00u;
    static constexpr ::std::uintptr_t kRva_ClearOurCookies = 0xB901030u;
    static constexpr ::std::uintptr_t kRva_OnFetchResult = 0xB9012B0u;
    static constexpr ::std::uintptr_t kRva_ParseResponse = 0xB9014C0u;
    static constexpr ::std::uintptr_t kRva_Report = 0xB901990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CookieTokenExchangeInterceptor_TypeDefinitionIndex = 48482u;
#pragma pack(push, 1)
class CookieTokenExchangeInterceptor : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass12_0 = ::MiHoYo::SDK::CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass12_0;
    using u_u_c_u_DisplayClass14_0 = ::MiHoYo::SDK::CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass16_0 = ::MiHoYo::SDK::CookieTokenExchangeInterceptor__u_u_c_u_DisplayClass16_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_APEX_DOMAINS() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CookieTokenExchangeInterceptor_TypeDefinitionIndex, 0x68960u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_s_bPendingClear() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(CookieTokenExchangeInterceptor_TypeDefinitionIndex, 0x15060u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB901C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xB901C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Handles = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Handles { static constexpr ::std::uintptr_t rva = 0xB900520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Handles"; using Fn = Fn_Handles; };
    ::System::Boolean Handles(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_HANDLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_HANDLES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Handles(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HasQueryFlag = ::System::Boolean (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasQueryFlag { static constexpr ::std::uintptr_t rva = 0xB9005F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasQueryFlag"; using Fn = Fn_HasQueryFlag; };
    static ::System::Boolean HasQueryFlag(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_HASQUERYFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_HASQUERYFLAG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetHost = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TryGetHost { static constexpr ::std::uintptr_t rva = 0xB9007F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetHost"; using Fn = Fn_TryGetHost; };
    static ::System::String* TryGetHost(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_TRYGETHOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_TRYGETHOST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindMatchedApex = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FindMatchedApex { static constexpr ::std::uintptr_t rva = 0xB9008F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMatchedApex"; using Fn = Fn_FindMatchedApex; };
    static ::System::String* FindMatchedApex(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_FINDMATCHEDAPEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_FINDMATCHEDAPEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Intercept = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Intercept { static constexpr ::std::uintptr_t rva = 0xB900A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Intercept"; using Fn = Fn_Intercept; };
    ::System::Void Intercept(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_INTERCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_INTERCEPT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Intercept(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, ::System::String* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_ClearWhitelistCookies = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearWhitelistCookies { static constexpr ::std::uintptr_t rva = 0xB900F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearWhitelistCookies"; using Fn = Fn_ClearWhitelistCookies; };
    static ::System::Void ClearWhitelistCookies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CLEARWHITELISTCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CLEARWHITELISTCOOKIES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ScheduleClearAndConsumeFlag = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*);
    struct Hook_ScheduleClearAndConsumeFlag { static constexpr ::std::uintptr_t rva = 0xB900E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScheduleClearAndConsumeFlag"; using Fn = Fn_ScheduleClearAndConsumeFlag; };
    static ::System::Void ScheduleClearAndConsumeFlag(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_SCHEDULECLEARANDCONSUMEFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_SCHEDULECLEARANDCONSUMEFLAG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ClearOurCookies = ::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*);
    struct Hook_ClearOurCookies { static constexpr ::std::uintptr_t rva = 0xB901030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOurCookies"; using Fn = Fn_ClearOurCookies; };
    static ::System::Void ClearOurCookies(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CLEAROURCOOKIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::MiHoYoSDKWebViewManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_CLEAROURCOOKIES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnFetchResult = ::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::System::String*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnFetchResult { static constexpr ::std::uintptr_t rva = 0xB9012B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFetchResult"; using Fn = Fn_OnFetchResult; };
    ::System::Void OnFetchResult(::MiHoYo::SDK::MiHoYoSDKWebViewManager* a1, ::System::String* a2, ::Il2CppObject* a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_ONFETCHRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::MiHoYoSDKWebViewManager*, ::System::String*, ::Il2CppObject*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_ONFETCHRESULT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ParseResponse = ::System::Void (*)(::System::String*, ::System::Int32*, ::System::String**, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_ParseResponse { static constexpr ::std::uintptr_t rva = 0xB9014C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseResponse"; using Fn = Fn_ParseResponse; };
    static ::System::Void ParseResponse(::System::String* a1, ::System::Int32* a2, ::System::String** a3, ::System::String** a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_PARSERESPONSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32*, ::System::String**, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_PARSERESPONSE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Report = ::System::Void (*)(::System::Boolean, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_Report { static constexpr ::std::uintptr_t rva = 0xB901990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Report"; using Fn = Fn_Report; };
    static ::System::Void Report(::System::Boolean a1, ::System::String* a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_REPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_COOKIETOKENEXCHANGEINTERCEPTOR_REPORT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CookieTokenExchangeInterceptor) == 0x10, "CookieTokenExchangeInterceptor size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
