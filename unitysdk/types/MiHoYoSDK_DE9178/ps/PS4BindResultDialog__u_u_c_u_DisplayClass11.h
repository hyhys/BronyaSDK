#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_PS4BINDRESULTDIALOG_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDD49E0)
#define MIHOYO_SDK_CONSOLE_PS4BINDRESULTDIALOG_U_U_C_U_DISPLAYCLASS11_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DDD5680)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct PS4BindResultDialog__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9138u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userName = 0x10u;
    static constexpr ::std::size_t kField_email = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDD49E0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DDD5680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PS4BindResultDialog__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 9138u;
#pragma pack(push, 1)
class PS4BindResultDialog__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::System::String* userName; // 0x10
    ::System::String* email; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDD49E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDRESULTDIALOG_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDRESULTDIALOG_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Console::PS4BindResultDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDD5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::Console::PS4BindResultDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_PS4BINDRESULTDIALOG_U_U_C_U_DISPLAYCLASS11_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Console::PS4BindResultDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_PS4BINDRESULTDIALOG_U_U_C_U_DISPLAYCLASS11_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PS4BindResultDialog__u_u_c_u_DisplayClass11_0) == 0x20, "PS4BindResultDialog__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(PS4BindResultDialog__u_u_c_u_DisplayClass11_0, userName) == 0x10, "PS4BindResultDialog__u_u_c_u_DisplayClass11_0.userName offset mismatch");
static_assert(offsetof(PS4BindResultDialog__u_u_c_u_DisplayClass11_0, email) == 0x18, "PS4BindResultDialog__u_u_c_u_DisplayClass11_0.email offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
