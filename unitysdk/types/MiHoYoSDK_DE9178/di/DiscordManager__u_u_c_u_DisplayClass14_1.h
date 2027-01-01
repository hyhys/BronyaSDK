#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS14_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDC25C0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS14_1_UPDATERICHPRESENCE_B_1_OFFSET UNITYSDK_OFFSET(0x1DDC25D0)

namespace MiHoYo::SDK::Windows::OS::Channel {
namespace offsets {
struct DiscordManager__u_u_c_u_DisplayClass14_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8434u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_accessToken = 0x18u;
    static constexpr ::std::size_t kField_serverPresence = 0x20u;
    static constexpr ::std::size_t kField_expiresIn = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDC25C0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRichPresence_b_u_1 = 0x1DDC25D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordManager__u_u_c_u_DisplayClass14_1_TypeDefinitionIndex = 8434u;
#pragma pack(push, 1)
class DiscordManager__u_u_c_u_DisplayClass14_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager__u_u_c_u_DisplayClass14_0* CS_u_8_u_locals1; // 0x10
    ::System::String* accessToken; // 0x18
    ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* serverPresence; // 0x20
    ::System::Int32 expiresIn; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDC25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS14_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS14_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRichPresence_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelLogoutResult*, const ::MethodInfo*);
    struct Hook_m_UpdateRichPresence_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DDC25D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateRichPresence>b__1"; using Fn = Fn_m_UpdateRichPresence_b_u_1; };
    ::System::Void m_UpdateRichPresence_b_u_1(::MiHoYo::SDK::PC::OS::HoYoChannelLogoutResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS14_1_UPDATERICHPRESENCE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelLogoutResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS14_1_UPDATERICHPRESENCE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordManager__u_u_c_u_DisplayClass14_1) == 0x30, "DiscordManager__u_u_c_u_DisplayClass14_1 size mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass14_1, CS_u_8_u_locals1) == 0x10, "DiscordManager__u_u_c_u_DisplayClass14_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass14_1, accessToken) == 0x18, "DiscordManager__u_u_c_u_DisplayClass14_1.accessToken offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass14_1, serverPresence) == 0x20, "DiscordManager__u_u_c_u_DisplayClass14_1.serverPresence offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass14_1, expiresIn) == 0x28, "DiscordManager__u_u_c_u_DisplayClass14_1.expiresIn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Windows::OS::Channel
