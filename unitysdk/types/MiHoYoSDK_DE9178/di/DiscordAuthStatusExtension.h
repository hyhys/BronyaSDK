#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_DISCORDAUTHSTATUSEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED7880)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct DiscordAuthStatusExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8593u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userId = 0x10u;
    static constexpr ::std::size_t kField_username = 0x18u;
    static constexpr ::std::size_t kField_displayName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED7880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordAuthStatusExtension_TypeDefinitionIndex = 8593u;
#pragma pack(push, 1)
class DiscordAuthStatusExtension : public ::Il2CppObject {
public:
    ::System::String* userId; // 0x10
    ::System::String* username; // 0x18
    ::System::String* displayName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED7880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_DISCORDAUTHSTATUSEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_DISCORDAUTHSTATUSEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordAuthStatusExtension) == 0x28, "DiscordAuthStatusExtension size mismatch");
static_assert(offsetof(DiscordAuthStatusExtension, userId) == 0x10, "DiscordAuthStatusExtension.userId offset mismatch");
static_assert(offsetof(DiscordAuthStatusExtension, username) == 0x18, "DiscordAuthStatusExtension.username offset mismatch");
static_assert(offsetof(DiscordAuthStatusExtension, displayName) == 0x20, "DiscordAuthStatusExtension.displayName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
