#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct DepthCopyFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4818u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DepthCopyFlag : ::System::Int32 {
    kNone = 0,
    kFull = 1,
    kHalf = 2,
    kStencil = 4,
    kAll = 7,
};
static_assert(sizeof(DepthCopyFlag) == 0x4, "DepthCopyFlag enum size mismatch");
} // namespace UnityEngine::Rendering
