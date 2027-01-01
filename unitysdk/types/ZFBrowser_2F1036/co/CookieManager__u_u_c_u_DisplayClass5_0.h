#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x217FDA90)
#define ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_U_U_C_U_DISPLAYCLASS5_0_CB_GETCOOKIEFUNC_B_0_OFFSET UNITYSDK_OFFSET(0x217FDBA0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct CookieManager__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41080u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_result = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217FDA90u;
    static constexpr ::std::uintptr_t kRva_m_CB_GetCookieFunc_b_u_0 = 0x217FDBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CookieManager__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 41080u;
#pragma pack(push, 1)
class CookieManager__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::ZenFulcrum::EmbeddedBrowser::Cookie*>* result; // 0x10
    ::Il2CppObject* promise; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217FDA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CB_GetCookieFunc_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CB_GetCookieFunc_b_u_0 { static constexpr ::std::uintptr_t rva = 0x217FDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CB_GetCookieFunc>b__0"; using Fn = Fn_m_CB_GetCookieFunc_b_u_0; };
    ::System::Void m_CB_GetCookieFunc_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_U_U_C_U_DISPLAYCLASS5_0_CB_GETCOOKIEFUNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_COOKIEMANAGER_U_U_C_U_DISPLAYCLASS5_0_CB_GETCOOKIEFUNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CookieManager__u_u_c_u_DisplayClass5_0) == 0x20, "CookieManager__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(CookieManager__u_u_c_u_DisplayClass5_0, result) == 0x10, "CookieManager__u_u_c_u_DisplayClass5_0.result offset mismatch");
static_assert(offsetof(CookieManager__u_u_c_u_DisplayClass5_0, promise) == 0x18, "CookieManager__u_u_c_u_DisplayClass5_0.promise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
