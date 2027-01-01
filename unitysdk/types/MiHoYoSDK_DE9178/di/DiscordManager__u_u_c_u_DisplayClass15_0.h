#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDBF5C0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS15_0_CONNECTANDPUBLISH_B_0_OFFSET UNITYSDK_OFFSET(0x1DDC26A0)

namespace MiHoYo::SDK::Windows::OS::Channel {
namespace offsets {
struct DiscordManager__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8435u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_aid = 0x10u;
    static constexpr ::std::size_t kField_region = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_roleId = 0x28u;
    static constexpr ::std::size_t kField_serverPresence = 0x30u;
    static constexpr ::std::size_t kField_callback = 0x38u;
    static constexpr ::std::size_t kField_generation = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDBF5C0u;
    static constexpr ::std::uintptr_t kRva_m_ConnectAndPublish_b_u_0 = 0x1DDC26A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordManager__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 8435u;
#pragma pack(push, 1)
class DiscordManager__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::System::String* aid; // 0x10
    ::System::String* region; // 0x18
    ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager* u_u_4_u_this; // 0x20
    ::System::String* roleId; // 0x28
    ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* serverPresence; // 0x30
    ::Il2CppObject* callback; // 0x38
    ::System::Int32 generation; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDBF5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ConnectAndPublish_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult*, const ::MethodInfo*);
    struct Hook_m_ConnectAndPublish_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDC26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ConnectAndPublish>b__0"; using Fn = Fn_m_ConnectAndPublish_b_u_0; };
    ::System::Void m_ConnectAndPublish_b_u_0(::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS15_0_CONNECTANDPUBLISH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelLoginResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS15_0_CONNECTANDPUBLISH_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordManager__u_u_c_u_DisplayClass15_0) == 0x48, "DiscordManager__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass15_0, aid) == 0x10, "DiscordManager__u_u_c_u_DisplayClass15_0.aid offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass15_0, region) == 0x18, "DiscordManager__u_u_c_u_DisplayClass15_0.region offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x20, "DiscordManager__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass15_0, roleId) == 0x28, "DiscordManager__u_u_c_u_DisplayClass15_0.roleId offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass15_0, serverPresence) == 0x30, "DiscordManager__u_u_c_u_DisplayClass15_0.serverPresence offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass15_0, callback) == 0x38, "DiscordManager__u_u_c_u_DisplayClass15_0.callback offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass15_0, generation) == 0x40, "DiscordManager__u_u_c_u_DisplayClass15_0.generation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Windows::OS::Channel
