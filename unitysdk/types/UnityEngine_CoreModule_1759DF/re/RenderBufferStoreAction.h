#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct RenderBufferStoreAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4698u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RenderBufferStoreAction : ::System::Int32 {
    Store = 0,
    Resolve = 1,
    StoreAndResolve = 2,
    DontCare = 3,
};
static_assert(sizeof(RenderBufferStoreAction) == 0x4, "RenderBufferStoreAction enum size mismatch");
} // namespace UnityEngine::Rendering
