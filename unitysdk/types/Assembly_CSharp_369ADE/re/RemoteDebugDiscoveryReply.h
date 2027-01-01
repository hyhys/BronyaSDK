#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::QA::RemoteDebug {
namespace offsets {
struct RemoteDebugDiscoveryReply_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54032u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TcpPort = 0x0u;
    static constexpr ::std::size_t kField_DeviceName = 0x8u;
    static constexpr ::std::size_t kField_Platform = 0x10u;
    static constexpr ::std::size_t kField_Pid = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemoteDebugDiscoveryReply_TypeDefinitionIndex = 54032u;
#pragma pack(push, 1)
struct RemoteDebugDiscoveryReply {
    ::System::UInt16 TcpPort; // 0x0
    ::std::uint8_t _pad_0x2[0x6];
    ::System::String* DeviceName; // 0x8
    ::System::String* Platform; // 0x10
    ::System::Int32 Pid; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemoteDebugDiscoveryReply) == 0x20, "RemoteDebugDiscoveryReply size mismatch");
static_assert(offsetof(RemoteDebugDiscoveryReply, TcpPort) == 0x0, "RemoteDebugDiscoveryReply.TcpPort offset mismatch");
static_assert(offsetof(RemoteDebugDiscoveryReply, DeviceName) == 0x8, "RemoteDebugDiscoveryReply.DeviceName offset mismatch");
static_assert(offsetof(RemoteDebugDiscoveryReply, Platform) == 0x10, "RemoteDebugDiscoveryReply.Platform offset mismatch");
static_assert(offsetof(RemoteDebugDiscoveryReply, Pid) == 0x18, "RemoteDebugDiscoveryReply.Pid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA::RemoteDebug
