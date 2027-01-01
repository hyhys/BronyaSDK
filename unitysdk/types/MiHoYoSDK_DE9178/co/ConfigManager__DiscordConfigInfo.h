#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONFIGMANAGER_DISCORDCONFIGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC03EE0)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfigManager__DiscordConfigInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8261u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_discord_parent_client_id = 0x10u;
    static constexpr ::std::size_t kField_enable_envs = 0x18u;
    static constexpr ::std::size_t kField_enable_rich_presence = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC03EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfigManager__DiscordConfigInfo_TypeDefinitionIndex = 8261u;
#pragma pack(push, 1)
class ConfigManager__DiscordConfigInfo : public ::Il2CppObject {
public:
    ::System::String* discord_parent_client_id; // 0x10
    ::Il2CppList<::System::Int32>* enable_envs; // 0x18
    ::System::Boolean enable_rich_presence; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC03EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIGMANAGER_DISCORDCONFIGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIGMANAGER_DISCORDCONFIGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfigManager__DiscordConfigInfo) == 0x28, "ConfigManager__DiscordConfigInfo size mismatch");
static_assert(offsetof(ConfigManager__DiscordConfigInfo, discord_parent_client_id) == 0x10, "ConfigManager__DiscordConfigInfo.discord_parent_client_id offset mismatch");
static_assert(offsetof(ConfigManager__DiscordConfigInfo, enable_envs) == 0x18, "ConfigManager__DiscordConfigInfo.enable_envs offset mismatch");
static_assert(offsetof(ConfigManager__DiscordConfigInfo, enable_rich_presence) == 0x20, "ConfigManager__DiscordConfigInfo.enable_rich_presence offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
