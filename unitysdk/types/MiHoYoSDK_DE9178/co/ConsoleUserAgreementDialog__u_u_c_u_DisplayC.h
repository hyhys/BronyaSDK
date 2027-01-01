#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConsoleUserAgreementDialog__DisplayMode.h"

#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC3D040)
#define MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_U_U_C_U_DISPLAYCLASS29_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DC40170)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleUserAgreementDialog__u_u_c_u_DisplayClass29_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9128u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mode = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC3D040u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DC40170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleUserAgreementDialog__u_u_c_u_DisplayClass29_0_TypeDefinitionIndex = 9128u;
#pragma pack(push, 1)
class ConsoleUserAgreementDialog__u_u_c_u_DisplayClass29_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Console::ConsoleUserAgreementDialog__DisplayMode mode; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC3D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_U_U_C_U_DISPLAYCLASS29_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleUserAgreementDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC40170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::Console::ConsoleUserAgreementDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_U_U_C_U_DISPLAYCLASS29_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleUserAgreementDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEUSERAGREEMENTDIALOG_U_U_C_U_DISPLAYCLASS29_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleUserAgreementDialog__u_u_c_u_DisplayClass29_0) == 0x18, "ConsoleUserAgreementDialog__u_u_c_u_DisplayClass29_0 size mismatch");
static_assert(offsetof(ConsoleUserAgreementDialog__u_u_c_u_DisplayClass29_0, mode) == 0x10, "ConsoleUserAgreementDialog__u_u_c_u_DisplayClass29_0.mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
