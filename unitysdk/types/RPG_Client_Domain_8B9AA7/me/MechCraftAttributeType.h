#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft {
namespace offsets {
struct MechCraftAttributeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43262u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftAttributeType : ::System::Int32 {
    None = 0,
    Intelligence = 1,
    Energy = 2,
    Charm = 3,
    Strength = 4,
    Speed = 5,
};
static_assert(sizeof(MechCraftAttributeType) == 0x4, "MechCraftAttributeType enum size mismatch");
} // namespace RPG::Client::MechCraft
