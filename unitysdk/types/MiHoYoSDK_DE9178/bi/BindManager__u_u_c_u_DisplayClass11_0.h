#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC0BDC0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_U_U_C_U_DISPLAYCLASS11_0_GETCAPTCHACODE_B_0_OFFSET UNITYSDK_OFFSET(0x1DC0E180)
#define MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_U_U_C_U_DISPLAYCLASS11_0_GETCAPTCHACODE_B_1_OFFSET UNITYSDK_OFFSET(0x1DC0E350)

namespace MiHoYo::SDK::Console::CN {
namespace offsets {
struct BindManager__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9237u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_input = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_OnCaptchaResponse = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC0BDC0u;
    static constexpr ::std::uintptr_t kRva_m_GetCaptchaCode_b_u_0 = 0x1DC0E180u;
    static constexpr ::std::uintptr_t kRva_m_GetCaptchaCode_b_u_1 = 0x1DC0E350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManager__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 9237u;
#pragma pack(push, 1)
class BindManager__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::System::String* input; // 0x10
    ::MiHoYo::SDK::Console::CN::BindManager* u_u_4_u_this; // 0x18
    ::Il2CppObject* OnCaptchaResponse; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC0BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCaptchaCode_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_GetCaptchaCode_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC0E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCaptchaCode>b__0"; using Fn = Fn_m_GetCaptchaCode_b_u_0; };
    ::System::Void m_GetCaptchaCode_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_U_U_C_U_DISPLAYCLASS11_0_GETCAPTCHACODE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_U_U_C_U_DISPLAYCLASS11_0_GETCAPTCHACODE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCaptchaCode_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_GetCaptchaCode_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DC0E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCaptchaCode>b__1"; using Fn = Fn_m_GetCaptchaCode_b_u_1; };
    ::System::Void m_GetCaptchaCode_b_u_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_U_U_C_U_DISPLAYCLASS11_0_GETCAPTCHACODE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMANAGER_U_U_C_U_DISPLAYCLASS11_0_GETCAPTCHACODE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManager__u_u_c_u_DisplayClass11_0) == 0x28, "BindManager__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass11_0, input) == 0x10, "BindManager__u_u_c_u_DisplayClass11_0.input offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x18, "BindManager__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BindManager__u_u_c_u_DisplayClass11_0, OnCaptchaResponse) == 0x20, "BindManager__u_u_c_u_DisplayClass11_0.OnCaptchaResponse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::CN
