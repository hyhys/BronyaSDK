#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Experimental::Rendering {
namespace offsets {
struct DefaultFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4960u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DefaultFormat : ::System::Int32 {
    LDR = 0,
    HDR = 1,
};
static_assert(sizeof(DefaultFormat) == 0x4, "DefaultFormat enum size mismatch");
} // namespace UnityEngine::Experimental::Rendering
