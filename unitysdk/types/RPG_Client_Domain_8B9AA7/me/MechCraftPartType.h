#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft {
namespace offsets {
struct MechCraftPartType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43279u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftPartType : ::System::Int32 {
    None = 0,
    Leg = 1,
    Body = 2,
    Head = 3,
    Shoulder = 4,
    Item = 5,
    Left = 6,
    Right = 7,
};
static_assert(sizeof(MechCraftPartType) == 0x4, "MechCraftPartType enum size mismatch");
} // namespace RPG::Client::MechCraft
