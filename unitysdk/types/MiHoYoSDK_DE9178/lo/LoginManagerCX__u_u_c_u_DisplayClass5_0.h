#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERCX_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC71180)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct LoginManagerCX__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9216u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_response = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC71180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManagerCX__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 9216u;
#pragma pack(push, 1)
class LoginManagerCX__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::NetworkResponseModel* response; // 0x10
    ::MiHoYo::SDK::Console::OS::LoginManagerCX* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC71180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERCX_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_LOGINMANAGERCX_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManagerCX__u_u_c_u_DisplayClass5_0) == 0x20, "LoginManagerCX__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(LoginManagerCX__u_u_c_u_DisplayClass5_0, response) == 0x10, "LoginManagerCX__u_u_c_u_DisplayClass5_0.response offset mismatch");
static_assert(offsetof(LoginManagerCX__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x18, "LoginManagerCX__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
