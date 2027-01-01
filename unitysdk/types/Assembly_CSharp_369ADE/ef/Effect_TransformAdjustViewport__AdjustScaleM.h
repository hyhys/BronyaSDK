#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_TransformAdjustViewport__AdjustScaleMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73762u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_TransformAdjustViewport__AdjustScaleMode : ::System::Int32 {
    None = 0,
    ByWidth = 1,
    ByHeight = 2,
    ByMin = 3,
    ByMax = 4,
};
static_assert(sizeof(Effect_TransformAdjustViewport__AdjustScaleMode) == 0x4, "Effect_TransformAdjustViewport__AdjustScaleMode enum size mismatch");
} // namespace RPG::Client
