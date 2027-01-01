#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ComputeBufferType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4153u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComputeBufferType : ::System::Int32 {
    Default = 0,
    Raw = 1,
    Append = 2,
    Counter = 4,
    Constant = 8,
    Structured = 16,
    CpuRead = 32,
    DrawIndirect = 256,
    IndirectArguments = 256,
    GPUMemory = 512,
    VertexBuffer = 1024,
    TextureBuffer = 2048,
    IndexBuffer = 4096,
};
static_assert(sizeof(ComputeBufferType) == 0x4, "ComputeBufferType enum size mismatch");
} // namespace UnityEngine
