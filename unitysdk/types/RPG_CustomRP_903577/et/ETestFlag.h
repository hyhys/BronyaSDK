#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ETestFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39110u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ETestFlag : ::System::Int32 {
    kEnableCharPerDrawEx_NotUse = 1,
    kEnableIRIOpt_NotUse = 2,
    kGBufferStencil = 4,
    kEnableLightInstance = 8,
    kEnableLightInstanceVoxel = 16,
    kEnableLightDraw_NotUse = 32,
    kEnableAreaLightDraw_NotUse = 64,
    kBatchDrawUsePool = 128,
    kEnableGBufferBCopy_NotUse = 256,
    kEnablePosmOpt_NotUse = 512,
    kEnableRHIDraw_NotUse = 1024,
    kEnableSkipDrawWhenLoading_NotUse = 2048,
};
static_assert(sizeof(ETestFlag) == 0x4, "ETestFlag enum size mismatch");
} // namespace UnityEngine::Rendering
