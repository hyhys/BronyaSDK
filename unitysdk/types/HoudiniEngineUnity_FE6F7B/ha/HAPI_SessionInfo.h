#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_TCP_PortType.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_ThriftSharedMemoryBufferType.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_SessionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42126u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_connectionCount = 0x0u;
    static constexpr ::std::size_t kField_portType = 0x4u;
    static constexpr ::std::size_t kField_minPort = 0x8u;
    static constexpr ::std::size_t kField_maxPort = 0xCu;
    static constexpr ::std::size_t kField_ports = 0x10u;
    static constexpr ::std::size_t kField_sharedMemoryBufferType = 0x18u;
    static constexpr ::std::size_t kField_sharedMemoryBufferSize = 0x20u;
    static constexpr ::std::size_t kField_enableSharedMemoryDataTransfer = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_SessionInfo_TypeDefinitionIndex = 42126u;
#pragma pack(push, 1)
struct HAPI_SessionInfo {
    ::System::Int32 connectionCount; // 0x0
    ::HoudiniEngineUnity::HAPI_TCP_PortType portType; // 0x4
    ::System::Int32 minPort; // 0x8
    ::System::Int32 maxPort; // 0xC
    ::Il2CppArray<::System::Int32>* ports; // 0x10
    ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType sharedMemoryBufferType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::Int64 sharedMemoryBufferSize; // 0x20
    ::System::Boolean enableSharedMemoryDataTransfer; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_SessionInfo) == 0x30, "HAPI_SessionInfo size mismatch");
static_assert(offsetof(HAPI_SessionInfo, connectionCount) == 0x0, "HAPI_SessionInfo.connectionCount offset mismatch");
static_assert(offsetof(HAPI_SessionInfo, portType) == 0x4, "HAPI_SessionInfo.portType offset mismatch");
static_assert(offsetof(HAPI_SessionInfo, minPort) == 0x8, "HAPI_SessionInfo.minPort offset mismatch");
static_assert(offsetof(HAPI_SessionInfo, maxPort) == 0xC, "HAPI_SessionInfo.maxPort offset mismatch");
static_assert(offsetof(HAPI_SessionInfo, ports) == 0x10, "HAPI_SessionInfo.ports offset mismatch");
static_assert(offsetof(HAPI_SessionInfo, sharedMemoryBufferType) == 0x18, "HAPI_SessionInfo.sharedMemoryBufferType offset mismatch");
static_assert(offsetof(HAPI_SessionInfo, sharedMemoryBufferSize) == 0x20, "HAPI_SessionInfo.sharedMemoryBufferSize offset mismatch");
static_assert(offsetof(HAPI_SessionInfo, enableSharedMemoryDataTransfer) == 0x28, "HAPI_SessionInfo.enableSharedMemoryDataTransfer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
