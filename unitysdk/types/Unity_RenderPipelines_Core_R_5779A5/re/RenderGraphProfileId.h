#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule {
namespace offsets {
struct RenderGraphProfileId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37145u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderGraphProfileId : ::System::Int32 {
    RenderGraphClear = 0,
    RenderGraphClearDebug = 1,
};
static_assert(sizeof(RenderGraphProfileId) == 0x4, "RenderGraphProfileId enum size mismatch");
} // namespace UnityEngine::Experimental::Rendering::RenderGraphModule
