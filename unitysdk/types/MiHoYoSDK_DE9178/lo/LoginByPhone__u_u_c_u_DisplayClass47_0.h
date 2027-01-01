#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_LOGINBYPHONE_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD061E0)
#define MIHOYO_SDK_WIN_LOGINBYPHONE_U_U_C_U_DISPLAYCLASS47_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DD06E90)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct LoginByPhone__u_u_c_u_DisplayClass47_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9661u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_model = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD061E0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DD06E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginByPhone__u_u_c_u_DisplayClass47_0_TypeDefinitionIndex = 9661u;
#pragma pack(push, 1)
class LoginByPhone__u_u_c_u_DisplayClass47_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::AccountModel* model; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD061E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_U_U_C_U_DISPLAYCLASS47_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Win::LoginByPhone*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DD06E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::Win::LoginByPhone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_LOGINBYPHONE_U_U_C_U_DISPLAYCLASS47_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Win::LoginByPhone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_LOGINBYPHONE_U_U_C_U_DISPLAYCLASS47_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginByPhone__u_u_c_u_DisplayClass47_0) == 0x18, "LoginByPhone__u_u_c_u_DisplayClass47_0 size mismatch");
static_assert(offsetof(LoginByPhone__u_u_c_u_DisplayClass47_0, model) == 0x10, "LoginByPhone__u_u_c_u_DisplayClass47_0.model offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
