#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDA6F50)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_U_U_C_U_DISPLAYCLASS34_0_ONCONTEXTCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0x1DDA7450)
#define MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_U_U_C_U_DISPLAYCLASS34_0_ONCONTEXTCALLBACK_B_1_OFFSET UNITYSDK_OFFSET(0x1DDA7480)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ThirdpartyOAuthClient__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9392u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_error = 0x10u;
    static constexpr ::std::size_t kField_idToken = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDA6F50u;
    static constexpr ::std::uintptr_t kRva_m_OnContextCallback_b_u_0 = 0x1DDA7450u;
    static constexpr ::std::uintptr_t kRva_m_OnContextCallback_b_u_1 = 0x1DDA7480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThirdpartyOAuthClient__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 9392u;
#pragma pack(push, 1)
class ThirdpartyOAuthClient__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::System::String* error; // 0x10
    ::System::String* idToken; // 0x18
    ::MiHoYo::SDK::Win::ThirdpartyOAuthClient* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDA6F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnContextCallback_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnContextCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDA7450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnContextCallback>b__0"; using Fn = Fn_m_OnContextCallback_b_u_0; };
    ::System::Void m_OnContextCallback_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_U_U_C_U_DISPLAYCLASS34_0_ONCONTEXTCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_U_U_C_U_DISPLAYCLASS34_0_ONCONTEXTCALLBACK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnContextCallback_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnContextCallback_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DDA7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnContextCallback>b__1"; using Fn = Fn_m_OnContextCallback_b_u_1; };
    ::System::Void m_OnContextCallback_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_U_U_C_U_DISPLAYCLASS34_0_ONCONTEXTCALLBACK_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_THIRDPARTYOAUTHCLIENT_U_U_C_U_DISPLAYCLASS34_0_ONCONTEXTCALLBACK_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThirdpartyOAuthClient__u_u_c_u_DisplayClass34_0) == 0x28, "ThirdpartyOAuthClient__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(ThirdpartyOAuthClient__u_u_c_u_DisplayClass34_0, error) == 0x10, "ThirdpartyOAuthClient__u_u_c_u_DisplayClass34_0.error offset mismatch");
static_assert(offsetof(ThirdpartyOAuthClient__u_u_c_u_DisplayClass34_0, idToken) == 0x18, "ThirdpartyOAuthClient__u_u_c_u_DisplayClass34_0.idToken offset mismatch");
static_assert(offsetof(ThirdpartyOAuthClient__u_u_c_u_DisplayClass34_0, u_u_4_u_this) == 0x20, "ThirdpartyOAuthClient__u_u_c_u_DisplayClass34_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
