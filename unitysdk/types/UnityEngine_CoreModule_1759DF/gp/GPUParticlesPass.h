#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gp/GPUParticlesPass__DispatchMode.h"

namespace UnityEngine {
namespace offsets {
struct GPUParticlesPass_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4114u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dispatchMode = 0x0u;
    static constexpr ::std::size_t kField_kernelName = 0x4u;
    static constexpr ::std::size_t kField_numKernelInt = 0x8u;
    static constexpr ::std::size_t kField_interval = 0xCu;
    static constexpr ::std::size_t kField_cachedKernelIndex = 0x10u;
    static constexpr ::std::size_t kField_isEnabled = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPUParticlesPass_TypeDefinitionIndex = 4114u;
#pragma pack(push, 1)
struct GPUParticlesPass {
    using DispatchMode = ::UnityEngine::GPUParticlesPass__DispatchMode;
    ::UnityEngine::GPUParticlesPass__DispatchMode dispatchMode; // 0x0
    ::System::Int32 kernelName; // 0x4
    ::System::Int32 numKernelInt; // 0x8
    ::System::Single interval; // 0xC
    ::System::Int32 cachedKernelIndex; // 0x10
    ::System::Boolean isEnabled; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPUParticlesPass) == 0x18, "GPUParticlesPass size mismatch");
static_assert(offsetof(GPUParticlesPass, dispatchMode) == 0x0, "GPUParticlesPass.dispatchMode offset mismatch");
static_assert(offsetof(GPUParticlesPass, kernelName) == 0x4, "GPUParticlesPass.kernelName offset mismatch");
static_assert(offsetof(GPUParticlesPass, numKernelInt) == 0x8, "GPUParticlesPass.numKernelInt offset mismatch");
static_assert(offsetof(GPUParticlesPass, interval) == 0xC, "GPUParticlesPass.interval offset mismatch");
static_assert(offsetof(GPUParticlesPass, cachedKernelIndex) == 0x10, "GPUParticlesPass.cachedKernelIndex offset mismatch");
static_assert(offsetof(GPUParticlesPass, isEnabled) == 0x14, "GPUParticlesPass.isEnabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
