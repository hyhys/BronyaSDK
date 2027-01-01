#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BubbleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13377u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BubbleType : ::System::Int32 {
    Invalid = 0,
    Left = 1,
    Right = 2,
};
static_assert(sizeof(BubbleType) == 0x4, "BubbleType enum size mismatch");
} // namespace RPG::GameCore
