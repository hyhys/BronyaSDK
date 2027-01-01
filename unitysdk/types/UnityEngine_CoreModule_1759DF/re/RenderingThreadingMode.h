#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct RenderingThreadingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4733u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderingThreadingMode : ::System::Int32 {
    Direct = 0,
    SingleThreaded = 1,
    MultiThreaded = 2,
    LegacyJobified = 3,
    NativeGraphicsJobs = 4,
    NativeGraphicsJobsWithoutRenderThread = 5,
};
static_assert(sizeof(RenderingThreadingMode) == 0x4, "RenderingThreadingMode enum size mismatch");
} // namespace UnityEngine::Rendering
