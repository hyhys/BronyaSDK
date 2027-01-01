#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoPassSDK__ErrorCode.h"

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS43_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE30380)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS43_1_GETCROSSTOKENURLWITHLOGINSTATUS_B_1_OFFSET UNITYSDK_OFFSET(0x1DE30390)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass43_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8372u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_crossTokenUrl = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::size_t kField_ret = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE30380u;
    static constexpr ::std::uintptr_t kRva_m_GetCrossTokenUrlWithLoginStatus_b_u_1 = 0x1DE30390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass43_1_TypeDefinitionIndex = 8372u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass43_1 : public ::Il2CppObject {
public:
    ::System::String* crossTokenUrl; // 0x10
    ::MiHoYo::SDK::HoYoPass::LoginManager__u_u_c_u_DisplayClass43_0* CS_u_8_u_locals1; // 0x18
    ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode ret; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE30380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS43_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS43_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCrossTokenUrlWithLoginStatus_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCrossTokenUrlWithLoginStatus_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DE30390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCrossTokenUrlWithLoginStatus>b__1"; using Fn = Fn_m_GetCrossTokenUrlWithLoginStatus_b_u_1; };
    ::System::Void m_GetCrossTokenUrlWithLoginStatus_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS43_1_GETCROSSTOKENURLWITHLOGINSTATUS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS43_1_GETCROSSTOKENURLWITHLOGINSTATUS_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass43_1) == 0x28, "LoginManager__u_u_c_u_DisplayClass43_1 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass43_1, crossTokenUrl) == 0x10, "LoginManager__u_u_c_u_DisplayClass43_1.crossTokenUrl offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass43_1, CS_u_8_u_locals1) == 0x18, "LoginManager__u_u_c_u_DisplayClass43_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass43_1, ret) == 0x20, "LoginManager__u_u_c_u_DisplayClass43_1.ret offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
