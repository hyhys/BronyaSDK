#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CakeCatchBubbleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65579u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeCatchBubbleType : ::System::Int32 {
    Invalid = 0,
    Single = 1,
    LeftDialogue = 2,
    RightDialogue = 3,
};
static_assert(sizeof(CakeCatchBubbleType) == 0x4, "CakeCatchBubbleType enum size mismatch");
} // namespace RPG::Client
