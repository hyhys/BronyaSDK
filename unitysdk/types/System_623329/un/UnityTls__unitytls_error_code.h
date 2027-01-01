#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Unity {
namespace offsets {
struct UnityTls__unitytls_error_code_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2350u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnityTls__unitytls_error_code : ::System::UInt32 {
    UNITYTLS_SUCCESS = 0u,
    UNITYTLS_INVALID_ARGUMENT = 1u,
    UNITYTLS_INVALID_FORMAT = 2u,
    UNITYTLS_INVALID_PASSWORD = 3u,
    UNITYTLS_INVALID_STATE = 4u,
    UNITYTLS_BUFFER_OVERFLOW = 5u,
    UNITYTLS_OUT_OF_MEMORY = 6u,
    UNITYTLS_INTERNAL_ERROR = 7u,
    UNITYTLS_NOT_SUPPORTED = 8u,
    UNITYTLS_ENTROPY_SOURCE_FAILED = 9u,
    UNITYTLS_STREAM_CLOSED = 10u,
    UNITYTLS_USER_CUSTOM_ERROR_START = 1048576u,
    UNITYTLS_USER_WOULD_BLOCK = 1048577u,
    UNITYTLS_USER_READ_FAILED = 1048578u,
    UNITYTLS_USER_WRITE_FAILED = 1048579u,
    UNITYTLS_USER_UNKNOWN_ERROR = 1048580u,
    UNITYTLS_USER_CUSTOM_ERROR_END = 2097152u,
};
static_assert(sizeof(UnityTls__unitytls_error_code) == 0x4, "UnityTls__unitytls_error_code enum size mismatch");
} // namespace Mono::Unity
