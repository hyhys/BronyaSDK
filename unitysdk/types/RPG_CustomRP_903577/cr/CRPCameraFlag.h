#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPCameraFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39102u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CRPCameraFlag : ::System::Int32 {
    kEnableHDR = 1,
    kEnableDynamicRes = 2,
    kEnableHizOC = 4,
    kPPEnable = 8,
    kTAAEnable = 16,
    kMotionBlurEnable = 32,
    kUIPPEnable = 64,
    kIsUI3DCamera = 128,
    kIsGameMainCamera = 256,
    kEnableBlurFull = 512,
    kDisableMainCamera = 1024,
    kUIBlurDisableBaseCamera = 2048,
    kEnableBlurPartial = 4096,
};
static_assert(sizeof(CRPCameraFlag) == 0x4, "CRPCameraFlag enum size mismatch");
} // namespace UnityEngine::Rendering
