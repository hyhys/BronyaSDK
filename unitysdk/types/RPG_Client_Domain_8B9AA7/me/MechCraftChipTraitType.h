#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft {
namespace offsets {
struct MechCraftChipTraitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43267u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftChipTraitType : ::System::Int32 {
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
static_assert(sizeof(MechCraftChipTraitType) == 0x4, "MechCraftChipTraitType enum size mismatch");
} // namespace RPG::Client::MechCraft
