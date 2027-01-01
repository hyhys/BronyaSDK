#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS49_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE21250)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS49_1_ONHOYOPASSPROTECTIVEBAN_B_2_OFFSET UNITYSDK_OFFSET(0x1DE30F40)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS49_1_ONHOYOPASSPROTECTIVEBAN_B_4_OFFSET UNITYSDK_OFFSET(0x1DE31180)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS49_1_ONHOYOPASSPROTECTIVEBAN_B_3_OFFSET UNITYSDK_OFFSET(0x1DE31370)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass49_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8379u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_4 = 0x10u;
    static constexpr ::std::size_t kField_onChangePasswordCanceled = 0x18u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE21250u;
    static constexpr ::std::uintptr_t kRva_m_OnHoYoPassProtectiveBan_b_u_2 = 0x1DE30F40u;
    static constexpr ::std::uintptr_t kRva_m_OnHoYoPassProtectiveBan_b_u_4 = 0x1DE31180u;
    static constexpr ::std::uintptr_t kRva_m_OnHoYoPassProtectiveBan_b_u_3 = 0x1DE31370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass49_1_TypeDefinitionIndex = 8379u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass49_1 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_4; // 0x10
    ::System::Action* onChangePasswordCanceled; // 0x18
    ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass49_0* CS_u_8_u_locals1; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE21250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS49_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS49_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHoYoPassProtectiveBan_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnHoYoPassProtectiveBan_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DE30F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHoYoPassProtectiveBan>b__2"; using Fn = Fn_m_OnHoYoPassProtectiveBan_b_u_2; };
    ::System::Void m_OnHoYoPassProtectiveBan_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS49_1_ONHOYOPASSPROTECTIVEBAN_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS49_1_ONHOYOPASSPROTECTIVEBAN_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHoYoPassProtectiveBan_b_u_4 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnHoYoPassProtectiveBan_b_u_4 { static constexpr ::std::uintptr_t rva = 0x1DE31180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHoYoPassProtectiveBan>b__4"; using Fn = Fn_m_OnHoYoPassProtectiveBan_b_u_4; };
    ::System::Void m_OnHoYoPassProtectiveBan_b_u_4(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS49_1_ONHOYOPASSPROTECTIVEBAN_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS49_1_ONHOYOPASSPROTECTIVEBAN_B_4_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnHoYoPassProtectiveBan_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnHoYoPassProtectiveBan_b_u_3 { static constexpr ::std::uintptr_t rva = 0x1DE31370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHoYoPassProtectiveBan>b__3"; using Fn = Fn_m_OnHoYoPassProtectiveBan_b_u_3; };
    ::System::Void m_OnHoYoPassProtectiveBan_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS49_1_ONHOYOPASSPROTECTIVEBAN_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS49_1_ONHOYOPASSPROTECTIVEBAN_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass49_1) == 0x28, "LoginManager__u_u_c_u_DisplayClass49_1 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass49_1, u_u_9_u_4) == 0x10, "LoginManager__u_u_c_u_DisplayClass49_1.u_u_9_u_4 offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass49_1, onChangePasswordCanceled) == 0x18, "LoginManager__u_u_c_u_DisplayClass49_1.onChangePasswordCanceled offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass49_1, CS_u_8_u_locals1) == 0x20, "LoginManager__u_u_c_u_DisplayClass49_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
