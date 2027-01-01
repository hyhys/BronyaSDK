#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE22F90)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS53_0_PERFORMEMAILBINDING_B_0_OFFSET UNITYSDK_OFFSET(0x1DE320C0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS53_0_PERFORMEMAILBINDING_B_1_OFFSET UNITYSDK_OFFSET(0x1DE320F0)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass53_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8384u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_bindEmailTicket = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE22F90u;
    static constexpr ::std::uintptr_t kRva_m_PerformEmailBinding_b_u_0 = 0x1DE320C0u;
    static constexpr ::std::uintptr_t kRva_m_PerformEmailBinding_b_u_1 = 0x1DE320F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass53_0_TypeDefinitionIndex = 8384u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass53_0 : public ::Il2CppObject {
public:
    ::System::Action* callback; // 0x10
    ::System::String* bindEmailTicket; // 0x18
    ::MiHoYo::SDK::HoYoPass::LoginManager* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE22F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS53_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformEmailBinding_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PerformEmailBinding_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE320C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformEmailBinding>b__0"; using Fn = Fn_m_PerformEmailBinding_b_u_0; };
    ::System::Void m_PerformEmailBinding_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS53_0_PERFORMEMAILBINDING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS53_0_PERFORMEMAILBINDING_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformEmailBinding_b_u_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PerformEmailBinding_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DE320F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformEmailBinding>b__1"; using Fn = Fn_m_PerformEmailBinding_b_u_1; };
    ::System::Void m_PerformEmailBinding_b_u_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS53_0_PERFORMEMAILBINDING_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS53_0_PERFORMEMAILBINDING_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass53_0) == 0x28, "LoginManager__u_u_c_u_DisplayClass53_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass53_0, callback) == 0x10, "LoginManager__u_u_c_u_DisplayClass53_0.callback offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass53_0, bindEmailTicket) == 0x18, "LoginManager__u_u_c_u_DisplayClass53_0.bindEmailTicket offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass53_0, u_u_4_u_this) == 0x20, "LoginManager__u_u_c_u_DisplayClass53_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
