#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/cl/ClientType.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/su/SubChannelType.h"

#define MIHOYO_SDK_CLIENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBE4DB0)

namespace MiHoYo::SDK {
namespace offsets {
struct ClientConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7943u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_clientType = 0x10u;
    static constexpr ::std::size_t kField_channelId = 0x18u;
    static constexpr ::std::size_t kField_gameKey = 0x20u;
    static constexpr ::std::size_t kField_game = 0x28u;
    static constexpr ::std::size_t kField_version = 0x30u;
    static constexpr ::std::size_t kField_sub_channel_id = 0x38u;
    static constexpr ::std::size_t kField_ini = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBE4DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClientConfig_TypeDefinitionIndex = 7943u;
#pragma pack(push, 1)
class ClientConfig : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::ClientType clientType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* channelId; // 0x18
    ::System::String* gameKey; // 0x20
    ::System::String* game; // 0x28
    ::System::String* version; // 0x30
    ::MiHoYo::SDK::SubChannelType sub_channel_id; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::MiHoYo::SDK::ConfigIniModel* ini; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBE4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CLIENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CLIENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClientConfig) == 0x48, "ClientConfig size mismatch");
static_assert(offsetof(ClientConfig, clientType) == 0x10, "ClientConfig.clientType offset mismatch");
static_assert(offsetof(ClientConfig, channelId) == 0x18, "ClientConfig.channelId offset mismatch");
static_assert(offsetof(ClientConfig, gameKey) == 0x20, "ClientConfig.gameKey offset mismatch");
static_assert(offsetof(ClientConfig, game) == 0x28, "ClientConfig.game offset mismatch");
static_assert(offsetof(ClientConfig, version) == 0x30, "ClientConfig.version offset mismatch");
static_assert(offsetof(ClientConfig, sub_channel_id) == 0x38, "ClientConfig.sub_channel_id offset mismatch");
static_assert(offsetof(ClientConfig, ini) == 0x40, "ClientConfig.ini offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
