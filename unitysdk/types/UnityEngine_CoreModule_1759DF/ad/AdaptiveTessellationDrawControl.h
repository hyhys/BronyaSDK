#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct AdaptiveTessellationDrawControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4869u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdaptiveTessellationDrawControl : ::System::Int32 {
    DrawProceduralIndirect = 0,
    DrawInstancedIndirect = 1,
};
static_assert(sizeof(AdaptiveTessellationDrawControl) == 0x4, "AdaptiveTessellationDrawControl enum size mismatch");
} // namespace UnityEngine::Rendering
