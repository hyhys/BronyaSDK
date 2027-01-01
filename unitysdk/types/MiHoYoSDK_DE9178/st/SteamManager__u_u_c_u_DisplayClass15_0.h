#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_STEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD9D940)
#define MIHOYO_SDK_WIN_STEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_LOGIN_B_0_OFFSET UNITYSDK_OFFSET(0x1DDA1110)
#define MIHOYO_SDK_WIN_STEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_LOGIN_B_1_OFFSET UNITYSDK_OFFSET(0x1DDA1170)
#define MIHOYO_SDK_WIN_STEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_LOGIN_B_2_OFFSET UNITYSDK_OFFSET(0x1DDA1AF0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct SteamManager__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9486u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnLogin = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x20u;
    static constexpr ::std::size_t kField_callback = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD9D940u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_0 = 0x1DDA1110u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_1 = 0x1DDA1170u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_2 = 0x1DDA1AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SteamManager__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 9486u;
#pragma pack(push, 1)
class SteamManager__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* OnLogin; // 0x10
    ::MiHoYo::SDK::Win::SteamManager* u_u_4_u_this; // 0x18
    ::Il2CppObject* u_u_9_u_2; // 0x20
    ::Il2CppObject* callback; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD9D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Login_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDA1110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__0"; using Fn = Fn_m_Login_b_u_0; };
    ::System::Void m_Login_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_LOGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_LOGIN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Login_b_u_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DDA1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__1"; using Fn = Fn_m_Login_b_u_1; };
    ::System::Void m_Login_b_u_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_LOGIN_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_LOGIN_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Login_b_u_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DDA1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__2"; using Fn = Fn_m_Login_b_u_2; };
    ::System::Void m_Login_b_u_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_STEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_LOGIN_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_STEAMMANAGER_U_U_C_U_DISPLAYCLASS15_0_LOGIN_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SteamManager__u_u_c_u_DisplayClass15_0) == 0x30, "SteamManager__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(SteamManager__u_u_c_u_DisplayClass15_0, OnLogin) == 0x10, "SteamManager__u_u_c_u_DisplayClass15_0.OnLogin offset mismatch");
static_assert(offsetof(SteamManager__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x18, "SteamManager__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(SteamManager__u_u_c_u_DisplayClass15_0, u_u_9_u_2) == 0x20, "SteamManager__u_u_c_u_DisplayClass15_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(SteamManager__u_u_c_u_DisplayClass15_0, callback) == 0x28, "SteamManager__u_u_c_u_DisplayClass15_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
