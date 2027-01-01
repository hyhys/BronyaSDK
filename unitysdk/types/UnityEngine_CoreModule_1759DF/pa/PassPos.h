#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct PassPos_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4820u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PassPos : ::System::Int32 {
    kSubPass = -1,
    kStart = 0,
    kPreShadow = 100,
    kGBuffer = 150,
    kDepthCopy = 200,
    kPostShadow = 250,
    kPreLighting = 300,
    kHiz = 400,
    kOC = 500,
    kDeferLighting = 600,
    kForwardOpaque = 700,
    kSSR = 800,
    kBeforeForwardTransparent = 890,
    kHybridTransparent = 900,
    kForwardTransparent = 910,
    kRefactor = 1000,
    kDistortion = 1100,
    kBeforeUber = 1200,
    kTAA = 1700,
    kUber = 2000,
};
static_assert(sizeof(PassPos) == 0x4, "PassPos enum size mismatch");
} // namespace UnityEngine::Rendering
