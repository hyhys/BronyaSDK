#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::NetworkInformation {
namespace offsets {
struct Win32_SOCKET_ADDRESS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2969u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Sockaddr = 0x0u;
    static constexpr ::std::size_t kField_SockaddrLength = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32_SOCKET_ADDRESS_TypeDefinitionIndex = 2969u;
#pragma pack(push, 1)
struct Win32_SOCKET_ADDRESS {
    ::System::IntPtr Sockaddr; // 0x0
    ::System::Int32 SockaddrLength; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32_SOCKET_ADDRESS) == 0x10, "Win32_SOCKET_ADDRESS size mismatch");
static_assert(offsetof(Win32_SOCKET_ADDRESS, Sockaddr) == 0x0, "Win32_SOCKET_ADDRESS.Sockaddr offset mismatch");
static_assert(offsetof(Win32_SOCKET_ADDRESS, SockaddrLength) == 0x8, "Win32_SOCKET_ADDRESS.SockaddrLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
