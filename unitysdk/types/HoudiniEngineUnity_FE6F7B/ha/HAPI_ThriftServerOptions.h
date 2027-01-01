#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_StatusVerbosity.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_ThriftSharedMemoryBufferType.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_ThriftServerOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42127u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_autoClose = 0x0u;
    static constexpr ::std::size_t kField_timeoutMs = 0x4u;
    static constexpr ::std::size_t kField_verbosity = 0x8u;
    static constexpr ::std::size_t kField_sharedMemoryBufferType = 0xCu;
    static constexpr ::std::size_t kField_sharedMemoryBufferSize = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_ThriftServerOptions_TypeDefinitionIndex = 42127u;
#pragma pack(push, 1)
struct HAPI_ThriftServerOptions {
    ::System::Boolean autoClose; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single timeoutMs; // 0x4
    ::HoudiniEngineUnity::HAPI_StatusVerbosity verbosity; // 0x8
    ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType sharedMemoryBufferType; // 0xC
    ::System::Int64 sharedMemoryBufferSize; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_ThriftServerOptions) == 0x18, "HAPI_ThriftServerOptions size mismatch");
static_assert(offsetof(HAPI_ThriftServerOptions, autoClose) == 0x0, "HAPI_ThriftServerOptions.autoClose offset mismatch");
static_assert(offsetof(HAPI_ThriftServerOptions, timeoutMs) == 0x4, "HAPI_ThriftServerOptions.timeoutMs offset mismatch");
static_assert(offsetof(HAPI_ThriftServerOptions, verbosity) == 0x8, "HAPI_ThriftServerOptions.verbosity offset mismatch");
static_assert(offsetof(HAPI_ThriftServerOptions, sharedMemoryBufferType) == 0xC, "HAPI_ThriftServerOptions.sharedMemoryBufferType offset mismatch");
static_assert(offsetof(HAPI_ThriftServerOptions, sharedMemoryBufferSize) == 0x10, "HAPI_ThriftServerOptions.sharedMemoryBufferSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
