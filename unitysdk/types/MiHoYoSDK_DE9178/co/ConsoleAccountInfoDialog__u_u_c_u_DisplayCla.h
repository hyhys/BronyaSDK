#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC309B0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DC335A0)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_1_OFFSET UNITYSDK_OFFSET(0x1DC33740)
#define MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_2_OFFSET UNITYSDK_OFFSET(0x1DC33790)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9115u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hoyoAccountName = 0x10u;
    static constexpr ::std::size_t kField_userGameInfoList = 0x18u;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x28u;
    static constexpr ::std::size_t kField_currentZone = 0x30u;
    static constexpr ::std::size_t kField_consoleAccountName = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC309B0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x1DC335A0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_1 = 0x1DC33740u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_2 = 0x1DC33790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 9115u;
#pragma pack(push, 1)
class ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::System::String* hoyoAccountName; // 0x10
    ::Il2CppList<::MiHoYo::SDK::Console::UserGameServerInfo*>* userGameInfoList; // 0x18
    ::Il2CppObject* u_u_9_u_2; // 0x20
    ::Il2CppObject* u_u_9_u_1; // 0x28
    ::System::String* currentZone; // 0x30
    ::System::String* consoleAccountName; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC309B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleAccountInfoDialog*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC335A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::MiHoYo::SDK::Console::ConsoleAccountInfoDialog* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Console::ConsoleAccountInfoDialog*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Show_b_u_1 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::Console::UserGameServerInfo*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DC33740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__1"; using Fn = Fn_m_Show_b_u_1; };
    ::System::Boolean m_Show_b_u_1(::MiHoYo::SDK::Console::UserGameServerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::Console::UserGameServerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Show_b_u_2 = ::System::Boolean (*)(void*, ::MiHoYo::SDK::Console::UserGameServerInfo*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1DC33790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__2"; using Fn = Fn_m_Show_b_u_2; };
    ::System::Boolean m_Show_b_u_2(::MiHoYo::SDK::Console::UserGameServerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::Console::UserGameServerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CONSOLEACCOUNTINFODIALOG_U_U_C_U_DISPLAYCLASS27_0_SHOW_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0) == 0x40, "ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0, hoyoAccountName) == 0x10, "ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0.hoyoAccountName offset mismatch");
static_assert(offsetof(ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0, userGameInfoList) == 0x18, "ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0.userGameInfoList offset mismatch");
static_assert(offsetof(ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0, u_u_9_u_2) == 0x20, "ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0, u_u_9_u_1) == 0x28, "ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0, currentZone) == 0x30, "ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0.currentZone offset mismatch");
static_assert(offsetof(ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0, consoleAccountName) == 0x38, "ConsoleAccountInfoDialog__u_u_c_u_DisplayClass27_0.consoleAccountName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
