#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline::Emotion {
namespace offsets {
struct PoseDataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50647u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PoseDataType : ::System::Int32 {
    Normal = 0,
    Baked = 1,
    AnimationClip = 2,
};
static_assert(sizeof(PoseDataType) == 0x4, "PoseDataType enum size mismatch");
} // namespace RPGTools::Timeline::Emotion
