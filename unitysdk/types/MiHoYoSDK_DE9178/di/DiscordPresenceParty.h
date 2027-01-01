#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_DISCORDPRESENCEPARTY_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED7930)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct DiscordPresenceParty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8597u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_currentSize = 0x18u;
    static constexpr ::std::size_t kField_maxSize = 0x1Cu;
    static constexpr ::std::size_t kField_privacy = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED7930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordPresenceParty_TypeDefinitionIndex = 8597u;
#pragma pack(push, 1)
class DiscordPresenceParty : public ::Il2CppObject {
public:
    ::System::String* id; // 0x10
    ::System::Int32 currentSize; // 0x18
    ::System::Int32 maxSize; // 0x1C
    ::System::String* privacy; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED7930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_DISCORDPRESENCEPARTY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_DISCORDPRESENCEPARTY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordPresenceParty) == 0x28, "DiscordPresenceParty size mismatch");
static_assert(offsetof(DiscordPresenceParty, id) == 0x10, "DiscordPresenceParty.id offset mismatch");
static_assert(offsetof(DiscordPresenceParty, currentSize) == 0x18, "DiscordPresenceParty.currentSize offset mismatch");
static_assert(offsetof(DiscordPresenceParty, maxSize) == 0x1C, "DiscordPresenceParty.maxSize offset mismatch");
static_assert(offsetof(DiscordPresenceParty, privacy) == 0x20, "DiscordPresenceParty.privacy offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
