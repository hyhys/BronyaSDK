#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore::Match3 {
namespace offsets {
struct StyleGenerateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26061u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StyleGenerateType : ::System::Int32 {
    None = 0,
    MatchBirdStyle = 1,
    NoMatchBirdStyle = 2,
    AnyMovable = 3,
};
static_assert(sizeof(StyleGenerateType) == 0x4, "StyleGenerateType enum size mismatch");
} // namespace RPG::GameCore::Match3
