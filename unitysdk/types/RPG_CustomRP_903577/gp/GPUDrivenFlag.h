#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct GPUDrivenFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39109u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GPUDrivenFlag : ::System::Int32 {
    DisableInstancedItemGraphicsJob = 1,
    EnableInstancedItemCullOneCS = 2,
    EnableGrassGPUDriven = 4,
    EnableRemoveEmptyIndirectDrawUseOC = 8,
    EnableIRIPPtrCheck = 16,
    RemoveIRIHizCloseFunc = 32,
    EnableIRIOpt = 64,
};
static_assert(sizeof(GPUDrivenFlag) == 0x4, "GPUDrivenFlag enum size mismatch");
} // namespace UnityEngine::Rendering
