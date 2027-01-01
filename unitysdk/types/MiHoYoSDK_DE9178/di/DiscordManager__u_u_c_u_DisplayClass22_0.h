#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDC0B70)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS22_0_INVOKEDISCORDSETPRESENCE_B_0_OFFSET UNITYSDK_OFFSET(0x1DDC2D80)

namespace MiHoYo::SDK::Windows::OS::Channel {
namespace offsets {
struct DiscordManager__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8437u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDC0B70u;
    static constexpr ::std::uintptr_t kRva_m_InvokeDiscordSetPresence_b_u_0 = 0x1DDC2D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordManager__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 8437u;
#pragma pack(push, 1)
class DiscordManager__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager* u_u_4_u_this; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDC0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InvokeDiscordSetPresence_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*, const ::MethodInfo*);
    struct Hook_m_InvokeDiscordSetPresence_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDC2D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InvokeDiscordSetPresence>b__0"; using Fn = Fn_m_InvokeDiscordSetPresence_b_u_0; };
    ::System::Void m_InvokeDiscordSetPresence_b_u_0(::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS22_0_INVOKEDISCORDSETPRESENCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS22_0_INVOKEDISCORDSETPRESENCE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordManager__u_u_c_u_DisplayClass22_0) == 0x20, "DiscordManager__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass22_0, u_u_4_u_this) == 0x10, "DiscordManager__u_u_c_u_DisplayClass22_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass22_0, callback) == 0x18, "DiscordManager__u_u_c_u_DisplayClass22_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Windows::OS::Channel
