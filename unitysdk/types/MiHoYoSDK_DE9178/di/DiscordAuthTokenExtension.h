#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_DISCORDAUTHTOKENEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED7890)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct DiscordAuthTokenExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8592u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_accessToken = 0x10u;
    static constexpr ::std::size_t kField_tokenType = 0x18u;
    static constexpr ::std::size_t kField_expiresIn = 0x20u;
    static constexpr ::std::size_t kField_parentApplicationId = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED7890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordAuthTokenExtension_TypeDefinitionIndex = 8592u;
#pragma pack(push, 1)
class DiscordAuthTokenExtension : public ::Il2CppObject {
public:
    ::System::String* accessToken; // 0x10
    ::System::String* tokenType; // 0x18
    ::System::Int32 expiresIn; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* parentApplicationId; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED7890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_DISCORDAUTHTOKENEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_DISCORDAUTHTOKENEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordAuthTokenExtension) == 0x30, "DiscordAuthTokenExtension size mismatch");
static_assert(offsetof(DiscordAuthTokenExtension, accessToken) == 0x10, "DiscordAuthTokenExtension.accessToken offset mismatch");
static_assert(offsetof(DiscordAuthTokenExtension, tokenType) == 0x18, "DiscordAuthTokenExtension.tokenType offset mismatch");
static_assert(offsetof(DiscordAuthTokenExtension, expiresIn) == 0x20, "DiscordAuthTokenExtension.expiresIn offset mismatch");
static_assert(offsetof(DiscordAuthTokenExtension, parentApplicationId) == 0x28, "DiscordAuthTokenExtension.parentApplicationId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
