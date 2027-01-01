#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ClearFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37158u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClearFlag : ::System::Int32 {
    None = 0,
    Color = 1,
    Depth = 2,
    All = 3,
};
static_assert(sizeof(ClearFlag) == 0x4, "ClearFlag enum size mismatch");
} // namespace UnityEngine::Rendering
