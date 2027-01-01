#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ReflectionProbeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4719u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReflectionProbeType : ::System::Int32 {
    Cube = 0,
    Card = 1,
};
static_assert(sizeof(ReflectionProbeType) == 0x4, "ReflectionProbeType enum size mismatch");
} // namespace UnityEngine::Rendering
