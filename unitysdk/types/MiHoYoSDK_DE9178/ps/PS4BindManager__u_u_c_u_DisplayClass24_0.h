#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC761D0)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_BINDBYINPUT_G_ONVERFIYCALLBACK_0_OFFSET UNITYSDK_OFFSET(0x1DC78810)
#define MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_BINDBYINPUT_B_1_OFFSET UNITYSDK_OFFSET(0x1DC789A0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct PS4BindManager__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9234u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_email = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC761D0u;
    static constexpr ::std::uintptr_t kRva_m_BindByInput_g_u_OnVerfiyCallback_0 = 0x1DC78810u;
    static constexpr ::std::uintptr_t kRva_m_BindByInput_b_u_1 = 0x1DC789A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PS4BindManager__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 9234u;
#pragma pack(push, 1)
class PS4BindManager__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::System::String* email; // 0x10
    ::MiHoYo::SDK::Console::OS::PS4BindManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC761D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BindByInput_g_u_OnVerfiyCallback_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_BindByInput_g_u_OnVerfiyCallback_0 { static constexpr ::std::uintptr_t rva = 0x1DC78810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BindByInput>g__OnVerfiyCallback|0"; using Fn = Fn_m_BindByInput_g_u_OnVerfiyCallback_0; };
    ::System::Void m_BindByInput_g_u_OnVerfiyCallback_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_BINDBYINPUT_G_ONVERFIYCALLBACK_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_BINDBYINPUT_G_ONVERFIYCALLBACK_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindByInput_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_BindByInput_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DC789A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BindByInput>b__1"; using Fn = Fn_m_BindByInput_b_u_1; };
    ::System::Void m_BindByInput_b_u_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_BINDBYINPUT_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_PS4BINDMANAGER_U_U_C_U_DISPLAYCLASS24_0_BINDBYINPUT_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PS4BindManager__u_u_c_u_DisplayClass24_0) == 0x20, "PS4BindManager__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(PS4BindManager__u_u_c_u_DisplayClass24_0, email) == 0x10, "PS4BindManager__u_u_c_u_DisplayClass24_0.email offset mismatch");
static_assert(offsetof(PS4BindManager__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x18, "PS4BindManager__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
