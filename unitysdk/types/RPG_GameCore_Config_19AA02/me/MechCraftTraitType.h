#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MechCraftTraitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12390u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftTraitType : ::System::Int32 {
    None = 0,
    Frank = 1,
    Humorous = 2,
    Gentle = 3,
    Steadfast = 4,
    Meticulous = 5,
    Calm = 6,
    Passionate = 7,
    Outgoing = 8,
    Confident = 9,
    Easygoing = 10,
};
static_assert(sizeof(MechCraftTraitType) == 0x4, "MechCraftTraitType enum size mismatch");
} // namespace RPG::GameCore
