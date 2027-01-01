#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BubbleTalkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25618u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BubbleTalkType : ::System::Int32 {
    Invalid = 0,
    Normal = 1,
    Inward = 2,
    HeartDial = 3,
};
static_assert(sizeof(BubbleTalkType) == 0x4, "BubbleTalkType enum size mismatch");
} // namespace RPG::GameCore
