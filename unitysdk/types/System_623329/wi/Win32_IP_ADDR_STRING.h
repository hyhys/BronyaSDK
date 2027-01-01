#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::NetworkInformation {
namespace offsets {
struct Win32_IP_ADDR_STRING_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2968u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Next = 0x0u;
    static constexpr ::std::size_t kField_IpAddress = 0x8u;
    static constexpr ::std::size_t kField_IpMask = 0x10u;
    static constexpr ::std::size_t kField_Context = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32_IP_ADDR_STRING_TypeDefinitionIndex = 2968u;
#pragma pack(push, 1)
struct Win32_IP_ADDR_STRING {
    ::System::IntPtr Next; // 0x0
    ::System::String* IpAddress; // 0x8
    ::System::String* IpMask; // 0x10
    ::System::UInt32 Context; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32_IP_ADDR_STRING) == 0x20, "Win32_IP_ADDR_STRING size mismatch");
static_assert(offsetof(Win32_IP_ADDR_STRING, Next) == 0x0, "Win32_IP_ADDR_STRING.Next offset mismatch");
static_assert(offsetof(Win32_IP_ADDR_STRING, IpAddress) == 0x8, "Win32_IP_ADDR_STRING.IpAddress offset mismatch");
static_assert(offsetof(Win32_IP_ADDR_STRING, IpMask) == 0x10, "Win32_IP_ADDR_STRING.IpMask offset mismatch");
static_assert(offsetof(Win32_IP_ADDR_STRING, Context) == 0x18, "Win32_IP_ADDR_STRING.Context offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
