#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpritePresetStrategyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25973u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpritePresetStrategyType : ::System::Int32 {
    RectOffsetCenter = 0,
    RectOffsetScale = 1,
};
static_assert(sizeof(SpritePresetStrategyType) == 0x4, "SpritePresetStrategyType enum size mismatch");
} // namespace RPG::GameCore
