#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE2B4F0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS76_0_SECURITYVERIFICATION_B_0_OFFSET UNITYSDK_OFFSET(0x1DE34C60)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS76_0_SECURITYVERIFICATION_B_1_OFFSET UNITYSDK_OFFSET(0x1DE34D50)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass76_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8396u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_actionTicket = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE2B4F0u;
    static constexpr ::std::uintptr_t kRva_m_SecurityVerification_b_u_0 = 0x1DE34C60u;
    static constexpr ::std::uintptr_t kRva_m_SecurityVerification_b_u_1 = 0x1DE34D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass76_0_TypeDefinitionIndex = 8396u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass76_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::MiHoYo::SDK::HoYoPass::LoginManager* u_u_4_u_this; // 0x18
    ::System::String* actionTicket; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE2B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS76_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SecurityVerification_b_u_0 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_SecurityVerification_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE34C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SecurityVerification>b__0"; using Fn = Fn_m_SecurityVerification_b_u_0; };
    ::System::Void m_SecurityVerification_b_u_0(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS76_0_SECURITYVERIFICATION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS76_0_SECURITYVERIFICATION_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SecurityVerification_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_m_SecurityVerification_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DE34D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SecurityVerification>b__1"; using Fn = Fn_m_SecurityVerification_b_u_1; };
    ::System::Void m_SecurityVerification_b_u_1(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS76_0_SECURITYVERIFICATION_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS76_0_SECURITYVERIFICATION_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass76_0) == 0x28, "LoginManager__u_u_c_u_DisplayClass76_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass76_0, callback) == 0x10, "LoginManager__u_u_c_u_DisplayClass76_0.callback offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass76_0, u_u_4_u_this) == 0x18, "LoginManager__u_u_c_u_DisplayClass76_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass76_0, actionTicket) == 0x20, "LoginManager__u_u_c_u_DisplayClass76_0.actionTicket offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
