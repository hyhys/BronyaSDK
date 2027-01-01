#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct MotionVectorGenerationMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4181u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MotionVectorGenerationMode : ::System::Int32 {
    Camera = 0,
    Object = 1,
    ForceNoMotion = 2,
};
static_assert(sizeof(MotionVectorGenerationMode) == 0x4, "MotionVectorGenerationMode enum size mismatch");
} // namespace UnityEngine
