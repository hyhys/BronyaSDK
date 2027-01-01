#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct ClientType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8140u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClientType : ::System::Int32 {
    UNKNOWN_ = 0,
    IOS = 1,
    ANDROID = 2,
    PC = 3,
    WEB = 4,
    WAP = 5,
    PS4 = 6,
    NINTENDO = 7,
    CLOUD_ANDROID = 8,
    CLOUD_PC = 9,
    CLOUD_IOS = 10,
    PS5 = 11,
    MAC_OS = 12,
    CLOUD_MAC = 13,
    CX = 26,
    CXPC = 29,
    CXHandHeldPC = 30,
    CLOUD_HOST = 100,
};
static_assert(sizeof(ClientType) == 0x4, "ClientType enum size mismatch");
} // namespace MiHoYo::SDK
