#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE228F0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS51_0_ONHOYOPASSAGEGATE_B_0_OFFSET UNITYSDK_OFFSET(0x1DE31850)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS51_0_ONHOYOPASSAGEGATE_B_1_OFFSET UNITYSDK_OFFSET(0x1DE31880)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS51_0_ONHOYOPASSAGEGATE_B_2_OFFSET UNITYSDK_OFFSET(0x1DE31C90)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass51_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8382u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_result = 0x10u;
    static constexpr ::std::size_t kField_args = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE228F0u;
    static constexpr ::std::uintptr_t kRva_m_OnHoYoPassAgeGate_b_u_0 = 0x1DE31850u;
    static constexpr ::std::uintptr_t kRva_m_OnHoYoPassAgeGate_b_u_1 = 0x1DE31880u;
    static constexpr ::std::uintptr_t kRva_m_OnHoYoPassAgeGate_b_u_2 = 0x1DE31C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass51_0_TypeDefinitionIndex = 8382u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass51_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassResult* result; // 0x10
    ::System::String* args; // 0x18
    ::MiHoYo::SDK::HoYoPass::LoginManager* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE228F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHoYoPassAgeGate_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnHoYoPassAgeGate_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE31850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHoYoPassAgeGate>b__0"; using Fn = Fn_m_OnHoYoPassAgeGate_b_u_0; };
    ::System::Void m_OnHoYoPassAgeGate_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS51_0_ONHOYOPASSAGEGATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS51_0_ONHOYOPASSAGEGATE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHoYoPassAgeGate_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnHoYoPassAgeGate_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DE31880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHoYoPassAgeGate>b__1"; using Fn = Fn_m_OnHoYoPassAgeGate_b_u_1; };
    ::System::Void m_OnHoYoPassAgeGate_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS51_0_ONHOYOPASSAGEGATE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS51_0_ONHOYOPASSAGEGATE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHoYoPassAgeGate_b_u_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnHoYoPassAgeGate_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DE31C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHoYoPassAgeGate>b__2"; using Fn = Fn_m_OnHoYoPassAgeGate_b_u_2; };
    ::System::Void m_OnHoYoPassAgeGate_b_u_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS51_0_ONHOYOPASSAGEGATE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS51_0_ONHOYOPASSAGEGATE_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass51_0) == 0x28, "LoginManager__u_u_c_u_DisplayClass51_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass51_0, result) == 0x10, "LoginManager__u_u_c_u_DisplayClass51_0.result offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass51_0, args) == 0x18, "LoginManager__u_u_c_u_DisplayClass51_0.args offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass51_0, u_u_4_u_this) == 0x20, "LoginManager__u_u_c_u_DisplayClass51_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
