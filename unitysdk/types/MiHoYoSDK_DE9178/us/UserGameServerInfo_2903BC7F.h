#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_USERGAMESERVERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDFD730)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct UserGameServerInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9113u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_region = 0x10u;
    static constexpr ::std::size_t kField_game_uid = 0x18u;
    static constexpr ::std::size_t kField_nickname = 0x20u;
    static constexpr ::std::size_t kField_level = 0x28u;
    static constexpr ::std::size_t kField_region_name = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDFD730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UserGameServerInfo_TypeDefinitionIndex = 9113u;
#pragma pack(push, 1)
class UserGameServerInfo : public ::Il2CppObject {
public:
    ::System::String* region; // 0x10
    ::System::String* game_uid; // 0x18
    ::System::String* nickname; // 0x20
    ::System::Int32 level; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* region_name; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDFD730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_USERGAMESERVERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_USERGAMESERVERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UserGameServerInfo) == 0x38, "UserGameServerInfo size mismatch");
static_assert(offsetof(UserGameServerInfo, region) == 0x10, "UserGameServerInfo.region offset mismatch");
static_assert(offsetof(UserGameServerInfo, game_uid) == 0x18, "UserGameServerInfo.game_uid offset mismatch");
static_assert(offsetof(UserGameServerInfo, nickname) == 0x20, "UserGameServerInfo.nickname offset mismatch");
static_assert(offsetof(UserGameServerInfo, level) == 0x28, "UserGameServerInfo.level offset mismatch");
static_assert(offsetof(UserGameServerInfo, region_name) == 0x30, "UserGameServerInfo.region_name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
