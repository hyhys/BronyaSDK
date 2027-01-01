#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_ThriftSharedMemoryBufferType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42121u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_ThriftSharedMemoryBufferType : ::System::Int32 {
    HAPI_THRIFT_SHARED_MEMORY_FIXED_LENGTH_BUFFER = 0,
    HAPI_THRIFT_SHARED_MEMORY_RING_BUFFER = 1,
};
static_assert(sizeof(HAPI_ThriftSharedMemoryBufferType) == 0x4, "HAPI_ThriftSharedMemoryBufferType enum size mismatch");
} // namespace HoudiniEngineUnity
