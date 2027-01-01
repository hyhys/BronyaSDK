#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StimulusTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25634u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StimulusTargetType : ::System::Int32 {
    None = 0,
    DetectTrotter = 1,
};
static_assert(sizeof(StimulusTargetType) == 0x4, "StimulusTargetType enum size mismatch");
} // namespace RPG::GameCore
