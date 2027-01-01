#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Networking {
namespace offsets {
struct UnityWebRequest__UnityWebRequestError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5375u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnityWebRequest__UnityWebRequestError : ::System::Int32 {
    OK = 0,
    Unknown = 1,
    SDKError = 2,
    UnsupportedProtocol = 3,
    MalformattedUrl = 4,
    CannotResolveProxy = 5,
    CannotResolveHost = 6,
    CannotConnectToHost = 7,
    AccessDenied = 8,
    GenericHttpError = 9,
    WriteError = 10,
    ReadError = 11,
    OutOfMemory = 12,
    Timeout = 13,
    HTTPPostError = 14,
    SSLCannotConnect = 15,
    Aborted = 16,
    TooManyRedirects = 17,
    ReceivedNoData = 18,
    SSLNotSupported = 19,
    FailedToSendData = 20,
    FailedToReceiveData = 21,
    SSLCertificateError = 22,
    SSLCipherNotAvailable = 23,
    SSLCACertError = 24,
    UnrecognizedContentEncoding = 25,
    LoginFailed = 26,
    SSLShutdownFailed = 27,
    NoInternetConnection = 28,
};
static_assert(sizeof(UnityWebRequest__UnityWebRequestError) == 0x4, "UnityWebRequest__UnityWebRequestError enum size mismatch");
} // namespace UnityEngine::Networking
