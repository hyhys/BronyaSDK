#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ServerDispatchReturnCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72574u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ServerDispatchReturnCode : ::System::Int32 {
    Success = 0,
    Failure = 1,
    ServerStop = 2,
    VersionError = 3,
    RET_FORCE_UPDATE = 4,
    RET_LANGUAGE_ERROR = 5,
    RET_PLATFORM_ERROR = 6,
    RET_CDN_ERROR = 7,
    RET_CHANNEL_ERROR = 8,
    RET_SUB_CHANNEL_ERROR = 9,
    RET_NO_VALID_GATE = 10,
};
static_assert(sizeof(ServerDispatchReturnCode) == 0x4, "ServerDispatchReturnCode enum size mismatch");
} // namespace RPG::Client
