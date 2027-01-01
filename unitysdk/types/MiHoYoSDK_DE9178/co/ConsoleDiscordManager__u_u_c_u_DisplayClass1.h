#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC68CC0)
#define MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_U_U_C_U_DISPLAYCLASS17_0_UPDATERICHPRESENCE_B_0_OFFSET UNITYSDK_OFFSET(0x1DC6B770)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct ConsoleDiscordManager__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9203u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_roleId = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_region = 0x20u;
    static constexpr ::std::size_t kField_aid = 0x28u;
    static constexpr ::std::size_t kField_generation = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC68CC0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRichPresence_b_u_0 = 0x1DC6B770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleDiscordManager__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 9203u;
#pragma pack(push, 1)
class ConsoleDiscordManager__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::System::String* roleId; // 0x10
    ::MiHoYo::SDK::Console::OS::ConsoleDiscordManager* u_u_4_u_this; // 0x18
    ::System::String* region; // 0x20
    ::System::String* aid; // 0x28
    ::System::Int32 generation; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC68CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRichPresence_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_UpdateRichPresence_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC6B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateRichPresence>b__0"; using Fn = Fn_m_UpdateRichPresence_b_u_0; };
    ::System::Void m_UpdateRichPresence_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_U_U_C_U_DISPLAYCLASS17_0_UPDATERICHPRESENCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_CONSOLEDISCORDMANAGER_U_U_C_U_DISPLAYCLASS17_0_UPDATERICHPRESENCE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleDiscordManager__u_u_c_u_DisplayClass17_0) == 0x38, "ConsoleDiscordManager__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(ConsoleDiscordManager__u_u_c_u_DisplayClass17_0, roleId) == 0x10, "ConsoleDiscordManager__u_u_c_u_DisplayClass17_0.roleId offset mismatch");
static_assert(offsetof(ConsoleDiscordManager__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x18, "ConsoleDiscordManager__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ConsoleDiscordManager__u_u_c_u_DisplayClass17_0, region) == 0x20, "ConsoleDiscordManager__u_u_c_u_DisplayClass17_0.region offset mismatch");
static_assert(offsetof(ConsoleDiscordManager__u_u_c_u_DisplayClass17_0, aid) == 0x28, "ConsoleDiscordManager__u_u_c_u_DisplayClass17_0.aid offset mismatch");
static_assert(offsetof(ConsoleDiscordManager__u_u_c_u_DisplayClass17_0, generation) == 0x30, "ConsoleDiscordManager__u_u_c_u_DisplayClass17_0.generation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
