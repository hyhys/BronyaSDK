#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CullMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4702u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CullMode : ::System::Int32 {
    Off = 0,
    Front = 1,
    Back = 2,
};
static_assert(sizeof(CullMode) == 0x4, "CullMode enum size mismatch");
} // namespace UnityEngine::Rendering
