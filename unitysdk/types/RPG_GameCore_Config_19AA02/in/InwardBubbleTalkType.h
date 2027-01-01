#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct InwardBubbleTalkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25696u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InwardBubbleTalkType : ::System::Int32 {
    Invalid = 0,
    Atmosphere = 1,
    Joker = 2,
    Worried = 3,
};
static_assert(sizeof(InwardBubbleTalkType) == 0x4, "InwardBubbleTalkType enum size mismatch");
} // namespace RPG::GameCore
