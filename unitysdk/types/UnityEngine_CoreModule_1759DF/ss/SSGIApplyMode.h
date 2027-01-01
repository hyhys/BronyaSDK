#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct SSGIApplyMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4855u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SSGIApplyMode : ::System::Int32 {
    Blend = 0,
    Add = 1,
};
static_assert(sizeof(SSGIApplyMode) == 0x4, "SSGIApplyMode enum size mismatch");
} // namespace UnityEngine::Rendering
