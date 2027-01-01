#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct GfxBufferTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4378u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GfxBufferTarget : ::System::Int32 {
    Vertex = 1,
    Index = 2,
    CopySource = 4,
    CopyDestination = 8,
    Structured = 16,
    Raw = 32,
    Append = 64,
    Counter = 128,
    IndirectArguments = 256,
    Constant = 512,
    RayTracingAccelerationStructure = 1024,
    RayTracingShaderTable = 2048,
    CpuRead = 4096,
    ComputeNeeded = 1520,
    TextureBufferWithFormatDimension = 8192,
};
static_assert(sizeof(GfxBufferTarget) == 0x4, "GfxBufferTarget enum size mismatch");
} // namespace UnityEngine
