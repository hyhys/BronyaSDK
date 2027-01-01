#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdjoinType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25934u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdjoinType : ::System::UInt16 {
    Left = 1u,
    Right = 2u,
    LeftAndRight = 3u,
};
static_assert(sizeof(AdjoinType) == 0x2, "AdjoinType enum size mismatch");
} // namespace RPG::GameCore
