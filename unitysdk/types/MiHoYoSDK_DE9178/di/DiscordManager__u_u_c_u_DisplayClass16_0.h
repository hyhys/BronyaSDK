#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDBF750)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS16_0_PUBLISHPRESENCE_B_0_OFFSET UNITYSDK_OFFSET(0x1DDC2C50)

namespace MiHoYo::SDK::Windows::OS::Channel {
namespace offsets {
struct DiscordManager__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8436u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDBF750u;
    static constexpr ::std::uintptr_t kRva_m_PublishPresence_b_u_0 = 0x1DDC2C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordManager__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 8436u;
#pragma pack(push, 1)
class DiscordManager__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDBF750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PublishPresence_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*, const ::MethodInfo*);
    struct Hook_m_PublishPresence_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDC2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PublishPresence>b__0"; using Fn = Fn_m_PublishPresence_b_u_0; };
    ::System::Void m_PublishPresence_b_u_0(::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS16_0_PUBLISHPRESENCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelPresenceResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS16_0_PUBLISHPRESENCE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordManager__u_u_c_u_DisplayClass16_0) == 0x20, "DiscordManager__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass16_0, callback) == 0x10, "DiscordManager__u_u_c_u_DisplayClass16_0.callback offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x18, "DiscordManager__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Windows::OS::Channel
