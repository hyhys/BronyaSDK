#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC6ED70)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC6EDB0)
#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_OPENUSERCENTER_G_CALLBACK_20_2_OFFSET UNITYSDK_OFFSET(0x1DC6EDC0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct LoginManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9208u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x43780u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC6ED70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC6EDB0u;
    static constexpr ::std::uintptr_t kRva_m_OpenUserCenter_g_u_callback_20_2 = 0x1DC6EDC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_TypeDefinitionIndex = 9208u;
#pragma pack(push, 1)
class LoginManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::OS::LoginManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::OS::LoginManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LoginManager__u_u_c_TypeDefinitionIndex, 0x43780u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC6ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC6EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenUserCenter_g_u_callback_20_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenUserCenter_g_u_callback_20_2 { static constexpr ::std::uintptr_t rva = 0x1DC6EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenUserCenter>g__callback|20_2"; using Fn = Fn_m_OpenUserCenter_g_u_callback_20_2; };
    ::System::Void m_OpenUserCenter_g_u_callback_20_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_OPENUSERCENTER_G_CALLBACK_20_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGER_U_U_C_OPENUSERCENTER_G_CALLBACK_20_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c) == 0x10, "LoginManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
