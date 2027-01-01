#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::Sockets {
namespace offsets {
struct Socket__WSABUF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2903u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_len = 0x0u;
    static constexpr ::std::size_t kField_buf = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Socket__WSABUF_TypeDefinitionIndex = 2903u;
#pragma pack(push, 1)
struct Socket__WSABUF {
    ::System::Int32 len; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::IntPtr buf; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Socket__WSABUF) == 0x10, "Socket__WSABUF size mismatch");
static_assert(offsetof(Socket__WSABUF, len) == 0x0, "Socket__WSABUF.len offset mismatch");
static_assert(offsetof(Socket__WSABUF, buf) == 0x8, "Socket__WSABUF.buf offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
