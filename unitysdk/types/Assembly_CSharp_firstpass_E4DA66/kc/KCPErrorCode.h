#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct KCPErrorCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47993u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KCPErrorCode : ::System::Int32 {
    ERR_Success = 0,
    ERR_KcpCantConnect = 102001,
    ERR_KcpChannelTimeout = 102002,
    ERR_KcpRemoteDisconnect = 102003,
    ERR_PeerDisconnect = 102004,
    ERR_SocketCantSend = 102005,
    ERR_SocketError = 102006,
    ERR_KcpWaitSendSizeTooLarge = 102007,
    ERR_KcpPeeksizeGreaterThanBuffer = 102008,
    ERR_KcpRecvMsgFailed = 102009,
    ERR_KcpReconnectFailed = 102010,
};
static_assert(sizeof(KCPErrorCode) == 0x4, "KCPErrorCode enum size mismatch");
} // namespace MiHoYo::SDK
