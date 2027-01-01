#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame {
namespace offsets {
struct TransformInterpolateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80120u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TransformInterpolateMode : ::System::Int32 {
    Lerp = 0,
    Cut = 1,
};
static_assert(sizeof(TransformInterpolateMode) == 0x4, "TransformInterpolateMode enum size mismatch");
} // namespace RPG::Client::LittleGame
