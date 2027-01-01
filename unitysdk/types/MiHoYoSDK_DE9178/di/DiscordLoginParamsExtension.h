#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_DISCORDLOGINPARAMSEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED78F0)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct DiscordLoginParamsExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8590u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_accessToken = 0x10u;
    static constexpr ::std::size_t kField_tokenType = 0x18u;
    static constexpr ::std::size_t kField_expiresIn = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED78F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiscordLoginParamsExtension_TypeDefinitionIndex = 8590u;
#pragma pack(push, 1)
class DiscordLoginParamsExtension : public ::Il2CppObject {
public:
    ::System::String* accessToken; // 0x10
    ::System::String* tokenType; // 0x18
    ::System::Int32 expiresIn; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED78F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_DISCORDLOGINPARAMSEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_DISCORDLOGINPARAMSEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiscordLoginParamsExtension) == 0x28, "DiscordLoginParamsExtension size mismatch");
static_assert(offsetof(DiscordLoginParamsExtension, accessToken) == 0x10, "DiscordLoginParamsExtension.accessToken offset mismatch");
static_assert(offsetof(DiscordLoginParamsExtension, tokenType) == 0x18, "DiscordLoginParamsExtension.tokenType offset mismatch");
static_assert(offsetof(DiscordLoginParamsExtension, expiresIn) == 0x20, "DiscordLoginParamsExtension.expiresIn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
