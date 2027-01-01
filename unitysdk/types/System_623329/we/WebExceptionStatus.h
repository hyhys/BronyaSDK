#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct WebExceptionStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2760u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WebExceptionStatus : ::System::Int32 {
    Success = 0,
    NameResolutionFailure = 1,
    ConnectFailure = 2,
    ReceiveFailure = 3,
    SendFailure = 4,
    PipelineFailure = 5,
    RequestCanceled = 6,
    ProtocolError = 7,
    ConnectionClosed = 8,
    TrustFailure = 9,
    SecureChannelFailure = 10,
    ServerProtocolViolation = 11,
    KeepAliveFailure = 12,
    Pending = 13,
    Timeout = 14,
    ProxyNameResolutionFailure = 15,
    UnknownError = 16,
    MessageLengthLimitExceeded = 17,
    CacheEntryNotFound = 18,
    RequestProhibitedByCachePolicy = 19,
    RequestProhibitedByProxy = 20,
};
static_assert(sizeof(WebExceptionStatus) == 0x4, "WebExceptionStatus enum size mismatch");
} // namespace System::Net
