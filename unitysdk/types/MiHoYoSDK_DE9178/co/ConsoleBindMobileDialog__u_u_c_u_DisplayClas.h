#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC337E0)
#define MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_U_U_C_U_DISPLAYCLASS21_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DC34DE0)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleBindMobileDialog__u_u_c_u_DisplayClass21_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9081u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC337E0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DC34DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleBindMobileDialog__u_u_c_u_DisplayClass21_0_TypeDefinitionIndex = 9081u;
#pragma pack(push, 1)
class ConsoleBindMobileDialog__u_u_c_u_DisplayClass21_0 : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC337E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_U_U_C_U_DISPLAYCLASS21_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleBindMobileDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC34DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::Console::ConsoleBindMobileDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_U_U_C_U_DISPLAYCLASS21_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleBindMobileDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEBINDMOBILEDIALOG_U_U_C_U_DISPLAYCLASS21_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleBindMobileDialog__u_u_c_u_DisplayClass21_0) == 0x18, "ConsoleBindMobileDialog__u_u_c_u_DisplayClass21_0 size mismatch");
static_assert(offsetof(ConsoleBindMobileDialog__u_u_c_u_DisplayClass21_0, name) == 0x10, "ConsoleBindMobileDialog__u_u_c_u_DisplayClass21_0.name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
