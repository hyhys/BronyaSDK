#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/di/DiscordPresenceType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/di/DiscordStatusDisplayType.h"

#define MIHOYO_SDK_PC_OS_DISCORDPRESENCEEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED7920)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct DiscordPresenceExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8603u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_statusDisplayType = 0x14u;
    static constexpr ::std::size_t kField_details = 0x18u;
    static constexpr ::std::size_t kField_state = 0x20u;
    static constexpr ::std::size_t kField_party = 0x28u;
    static constexpr ::std::size_t kField_secrets = 0x30u;
    static constexpr ::std::size_t kField_assets = 0x38u;
    static constexpr ::std::size_t kField_timestamps = 0x40u;
    static constexpr ::std::size_t kField_buttons = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED7920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordPresenceExtension_TypeDefinitionIndex = 8603u;
#pragma pack(push, 1)
class DiscordPresenceExtension : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::PC::OS::DiscordPresenceType type; // 0x10
    ::MiHoYo::SDK::PC::OS::DiscordStatusDisplayType statusDisplayType; // 0x14
    ::System::String* details; // 0x18
    ::System::String* state; // 0x20
    ::MiHoYo::SDK::PC::OS::DiscordPresenceParty* party; // 0x28
    ::MiHoYo::SDK::PC::OS::DiscordPresenceSecrets* secrets; // 0x30
    ::MiHoYo::SDK::PC::OS::DiscordPresenceAssets* assets; // 0x38
    ::MiHoYo::SDK::PC::OS::DiscordPresenceTimestamps* timestamps; // 0x40
    ::Il2CppArray<::MiHoYo::SDK::PC::OS::DiscordPresenceButton*>* buttons; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED7920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_DISCORDPRESENCEEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_DISCORDPRESENCEEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordPresenceExtension) == 0x50, "DiscordPresenceExtension size mismatch");
static_assert(offsetof(DiscordPresenceExtension, type) == 0x10, "DiscordPresenceExtension.type offset mismatch");
static_assert(offsetof(DiscordPresenceExtension, statusDisplayType) == 0x14, "DiscordPresenceExtension.statusDisplayType offset mismatch");
static_assert(offsetof(DiscordPresenceExtension, details) == 0x18, "DiscordPresenceExtension.details offset mismatch");
static_assert(offsetof(DiscordPresenceExtension, state) == 0x20, "DiscordPresenceExtension.state offset mismatch");
static_assert(offsetof(DiscordPresenceExtension, party) == 0x28, "DiscordPresenceExtension.party offset mismatch");
static_assert(offsetof(DiscordPresenceExtension, secrets) == 0x30, "DiscordPresenceExtension.secrets offset mismatch");
static_assert(offsetof(DiscordPresenceExtension, assets) == 0x38, "DiscordPresenceExtension.assets offset mismatch");
static_assert(offsetof(DiscordPresenceExtension, timestamps) == 0x40, "DiscordPresenceExtension.timestamps offset mismatch");
static_assert(offsetof(DiscordPresenceExtension, buttons) == 0x48, "DiscordPresenceExtension.buttons offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
