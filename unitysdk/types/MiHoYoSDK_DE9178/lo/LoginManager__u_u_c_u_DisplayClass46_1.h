#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS46_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE1EB10)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS46_1_ONHOYOPASSRISKCHALLENGE_B_1_OFFSET UNITYSDK_OFFSET(0x1DE305E0)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass46_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8374u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_sessionId = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE1EB10u;
    static constexpr ::std::uintptr_t kRva_m_OnHoYoPassRiskChallenge_b_u_1 = 0x1DE305E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass46_1_TypeDefinitionIndex = 8374u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass46_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass46_0* CS_u_8_u_locals1; // 0x10
    ::System::String* sessionId; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE1EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS46_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS46_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHoYoPassRiskChallenge_b_u_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnHoYoPassRiskChallenge_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DE305E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHoYoPassRiskChallenge>b__1"; using Fn = Fn_m_OnHoYoPassRiskChallenge_b_u_1; };
    ::System::Void m_OnHoYoPassRiskChallenge_b_u_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS46_1_ONHOYOPASSRISKCHALLENGE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS46_1_ONHOYOPASSRISKCHALLENGE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass46_1) == 0x20, "LoginManager__u_u_c_u_DisplayClass46_1 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass46_1, CS_u_8_u_locals1) == 0x10, "LoginManager__u_u_c_u_DisplayClass46_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass46_1, sessionId) == 0x18, "LoginManager__u_u_c_u_DisplayClass46_1.sessionId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
