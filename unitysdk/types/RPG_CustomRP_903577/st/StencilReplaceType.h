#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct StencilReplaceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39105u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StencilReplaceType : ::System::Int32 {
    ENone = 0,
    EGBufferChar = 1,
};
static_assert(sizeof(StencilReplaceType) == 0x4, "StencilReplaceType enum size mismatch");
} // namespace UnityEngine::Rendering
