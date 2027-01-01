#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_DISCORDLOGINEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED78E0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct DiscordLoginExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8591u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_userId = 0x10u;
    static constexpr ::std::size_t kField_username = 0x18u;
    static constexpr ::std::size_t kField_displayName = 0x20u;
    static constexpr ::std::size_t kField_globalName = 0x28u;
    static constexpr ::std::size_t kField_status = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED78E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordLoginExtension_TypeDefinitionIndex = 8591u;
#pragma pack(push, 1)
class DiscordLoginExtension : public ::Il2CppObject {
public:
    ::System::String* userId; // 0x10
    ::System::String* username; // 0x18
    ::System::String* displayName; // 0x20
    ::System::String* globalName; // 0x28
    ::System::Int32 status; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_DISCORDLOGINEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_DISCORDLOGINEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordLoginExtension) == 0x38, "DiscordLoginExtension size mismatch");
static_assert(offsetof(DiscordLoginExtension, userId) == 0x10, "DiscordLoginExtension.userId offset mismatch");
static_assert(offsetof(DiscordLoginExtension, username) == 0x18, "DiscordLoginExtension.username offset mismatch");
static_assert(offsetof(DiscordLoginExtension, displayName) == 0x20, "DiscordLoginExtension.displayName offset mismatch");
static_assert(offsetof(DiscordLoginExtension, globalName) == 0x28, "DiscordLoginExtension.globalName offset mismatch");
static_assert(offsetof(DiscordLoginExtension, status) == 0x30, "DiscordLoginExtension.status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
