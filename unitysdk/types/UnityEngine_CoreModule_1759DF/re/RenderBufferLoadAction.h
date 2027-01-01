#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct RenderBufferLoadAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4697u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderBufferLoadAction : ::System::Int32 {
    Load = 0,
    Clear = 1,
    DontCare = 2,
};
static_assert(sizeof(RenderBufferLoadAction) == 0x4, "RenderBufferLoadAction enum size mismatch");
} // namespace UnityEngine::Rendering
