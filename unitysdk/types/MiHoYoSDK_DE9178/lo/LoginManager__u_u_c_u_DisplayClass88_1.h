#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD189C0)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_1_ONCHECKACCOUNT_B_15_OFFSET UNITYSDK_OFFSET(0x1DD30B00)
#define MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_1_ONCHECKACCOUNT_B_17_OFFSET UNITYSDK_OFFSET(0x1DD30C70)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass88_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9582u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnBindMail = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD189C0u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_15 = 0x1DD30B00u;
    static constexpr ::std::uintptr_t kRva_m_OnCheckAccount_b_u_17 = 0x1DD30C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass88_1_TypeDefinitionIndex = 9582u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass88_1 : public ::Il2CppObject {
public:
    ::System::Action* OnBindMail; // 0x10
    ::MiHoYo::SDK::Win::LoginManager__u_u_c_u_DisplayClass88_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD189C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_15 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_15 { static constexpr ::std::uintptr_t rva = 0x1DD30B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__15"; using Fn = Fn_m_OnCheckAccount_b_u_15; };
    ::System::Void m_OnCheckAccount_b_u_15(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_1_ONCHECKACCOUNT_B_15_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_1_ONCHECKACCOUNT_B_15_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCheckAccount_b_u_17 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnCheckAccount_b_u_17 { static constexpr ::std::uintptr_t rva = 0x1DD30C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnCheckAccount>b__17"; using Fn = Fn_m_OnCheckAccount_b_u_17; };
    ::System::Void m_OnCheckAccount_b_u_17(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_1_ONCHECKACCOUNT_B_17_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINMANAGER_U_U_C_U_DISPLAYCLASS88_1_ONCHECKACCOUNT_B_17_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass88_1) == 0x20, "LoginManager__u_u_c_u_DisplayClass88_1 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass88_1, OnBindMail) == 0x10, "LoginManager__u_u_c_u_DisplayClass88_1.OnBindMail offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass88_1, CS_u_8_u_locals1) == 0x18, "LoginManager__u_u_c_u_DisplayClass88_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
