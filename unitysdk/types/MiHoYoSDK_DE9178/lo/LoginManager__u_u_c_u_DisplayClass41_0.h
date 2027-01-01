#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE1C950)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS41_0_OPENURLWITHLOGINSTATUS_G_OPENURLBYACTIONTYPE_0_OFFSET UNITYSDK_OFFSET(0x1DE1CE80)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS41_0_OPENURLWITHLOGINSTATUS_B_1_OFFSET UNITYSDK_OFFSET(0x1DE30010)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct LoginManager__u_u_c_u_DisplayClass41_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8368u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_crossLoginQueries = 0x10u;
    static constexpr ::std::size_t kField_originalUrl = 0x18u;
    static constexpr ::std::size_t kField_actionType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE1C950u;
    static constexpr ::std::uintptr_t kRva_m_OpenUrlWithLoginStatus_g_u_OpenUrlByActionType_0 = 0x1DE1CE80u;
    static constexpr ::std::uintptr_t kRva_m_OpenUrlWithLoginStatus_b_u_1 = 0x1DE30010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__u_u_c_u_DisplayClass41_0_TypeDefinitionIndex = 8368u;
#pragma pack(push, 1)
class LoginManager__u_u_c_u_DisplayClass41_0 : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::String*>* crossLoginQueries; // 0x10
    ::System::String* originalUrl; // 0x18
    ::System::Int32 actionType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE1C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenUrlWithLoginStatus_g_u_OpenUrlByActionType_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OpenUrlWithLoginStatus_g_u_OpenUrlByActionType_0 { static constexpr ::std::uintptr_t rva = 0x1DE1CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenUrlWithLoginStatus>g__OpenUrlByActionType|0"; using Fn = Fn_m_OpenUrlWithLoginStatus_g_u_OpenUrlByActionType_0; };
    ::System::Void m_OpenUrlWithLoginStatus_g_u_OpenUrlByActionType_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS41_0_OPENURLWITHLOGINSTATUS_G_OPENURLBYACTIONTYPE_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS41_0_OPENURLWITHLOGINSTATUS_G_OPENURLBYACTIONTYPE_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OpenUrlWithLoginStatus_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OpenUrlWithLoginStatus_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DE30010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenUrlWithLoginStatus>b__1"; using Fn = Fn_m_OpenUrlWithLoginStatus_b_u_1; };
    ::System::Void m_OpenUrlWithLoginStatus_b_u_1(::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS41_0_OPENURLWITHLOGINSTATUS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_U_U_C_U_DISPLAYCLASS41_0_OPENURLWITHLOGINSTATUS_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__u_u_c_u_DisplayClass41_0) == 0x28, "LoginManager__u_u_c_u_DisplayClass41_0 size mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass41_0, crossLoginQueries) == 0x10, "LoginManager__u_u_c_u_DisplayClass41_0.crossLoginQueries offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass41_0, originalUrl) == 0x18, "LoginManager__u_u_c_u_DisplayClass41_0.originalUrl offset mismatch");
static_assert(offsetof(LoginManager__u_u_c_u_DisplayClass41_0, actionType) == 0x20, "LoginManager__u_u_c_u_DisplayClass41_0.actionType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
