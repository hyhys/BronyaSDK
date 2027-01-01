#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDBF170)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS14_0_UPDATERICHPRESENCE_B_0_OFFSET UNITYSDK_OFFSET(0x1DDC2090)

namespace MiHoYo::SDK::Windows::OS::Channel {
namespace offsets {
struct DiscordManager__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8433u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_region = 0x18u;
    static constexpr ::std::size_t kField_roleId = 0x20u;
    static constexpr ::std::size_t kField_currentAid = 0x28u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x30u;
    static constexpr ::std::size_t kField_generation = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDBF170u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRichPresence_b_u_0 = 0x1DDC2090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordManager__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 8433u;
#pragma pack(push, 1)
class DiscordManager__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::System::String* region; // 0x18
    ::System::String* roleId; // 0x20
    ::System::String* currentAid; // 0x28
    ::MiHoYo::SDK::Windows::OS::Channel::DiscordManager* u_u_4_u_this; // 0x30
    ::System::Int32 generation; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDBF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateRichPresence_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, ::System::String*, ::System::Int32, ::System::Int64, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_UpdateRichPresence_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DDC2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateRichPresence>b__0"; using Fn = Fn_m_UpdateRichPresence_b_u_0; };
    ::System::Void m_UpdateRichPresence_b_u_0(::System::Boolean a1, ::System::String* a2, ::System::Int32 a3, ::System::Int64 a4, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS14_0_UPDATERICHPRESENCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::String*, ::System::Int32, ::System::Int64, ::MiHoYo::SDK::PC::OS::DiscordPresenceExtension*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_DISCORDMANAGER_U_U_C_U_DISPLAYCLASS14_0_UPDATERICHPRESENCE_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordManager__u_u_c_u_DisplayClass14_0) == 0x40, "DiscordManager__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass14_0, callback) == 0x10, "DiscordManager__u_u_c_u_DisplayClass14_0.callback offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass14_0, region) == 0x18, "DiscordManager__u_u_c_u_DisplayClass14_0.region offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass14_0, roleId) == 0x20, "DiscordManager__u_u_c_u_DisplayClass14_0.roleId offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass14_0, currentAid) == 0x28, "DiscordManager__u_u_c_u_DisplayClass14_0.currentAid offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x30, "DiscordManager__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DiscordManager__u_u_c_u_DisplayClass14_0, generation) == 0x38, "DiscordManager__u_u_c_u_DisplayClass14_0.generation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Windows::OS::Channel
