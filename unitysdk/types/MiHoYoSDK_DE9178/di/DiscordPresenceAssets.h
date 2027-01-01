#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_DISCORDPRESENCEASSETS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED7900)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct DiscordPresenceAssets_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8599u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_largeImage = 0x10u;
    static constexpr ::std::size_t kField_largeText = 0x18u;
    static constexpr ::std::size_t kField_largeUrl = 0x20u;
    static constexpr ::std::size_t kField_smallImage = 0x28u;
    static constexpr ::std::size_t kField_smallText = 0x30u;
    static constexpr ::std::size_t kField_smallUrl = 0x38u;
    static constexpr ::std::size_t kField_inviteCoverImage = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED7900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordPresenceAssets_TypeDefinitionIndex = 8599u;
#pragma pack(push, 1)
class DiscordPresenceAssets : public ::Il2CppObject {
public:
    ::System::String* largeImage; // 0x10
    ::System::String* largeText; // 0x18
    ::System::String* largeUrl; // 0x20
    ::System::String* smallImage; // 0x28
    ::System::String* smallText; // 0x30
    ::System::String* smallUrl; // 0x38
    ::System::String* inviteCoverImage; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED7900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_DISCORDPRESENCEASSETS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_DISCORDPRESENCEASSETS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordPresenceAssets) == 0x48, "DiscordPresenceAssets size mismatch");
static_assert(offsetof(DiscordPresenceAssets, largeImage) == 0x10, "DiscordPresenceAssets.largeImage offset mismatch");
static_assert(offsetof(DiscordPresenceAssets, largeText) == 0x18, "DiscordPresenceAssets.largeText offset mismatch");
static_assert(offsetof(DiscordPresenceAssets, largeUrl) == 0x20, "DiscordPresenceAssets.largeUrl offset mismatch");
static_assert(offsetof(DiscordPresenceAssets, smallImage) == 0x28, "DiscordPresenceAssets.smallImage offset mismatch");
static_assert(offsetof(DiscordPresenceAssets, smallText) == 0x30, "DiscordPresenceAssets.smallText offset mismatch");
static_assert(offsetof(DiscordPresenceAssets, smallUrl) == 0x38, "DiscordPresenceAssets.smallUrl offset mismatch");
static_assert(offsetof(DiscordPresenceAssets, inviteCoverImage) == 0x40, "DiscordPresenceAssets.inviteCoverImage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
