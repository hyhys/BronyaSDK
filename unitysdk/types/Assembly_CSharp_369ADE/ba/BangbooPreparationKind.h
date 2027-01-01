#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityBangboo {
namespace offsets {
struct BangbooPreparationKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87862u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooPreparationKind : ::System::Int32 {
    Story = 0,
    Infinity = 1,
};
static_assert(sizeof(BangbooPreparationKind) == 0x4, "BangbooPreparationKind enum size mismatch");
} // namespace RPG::Client::ActivityBangboo
