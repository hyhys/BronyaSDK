#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft {
namespace offsets {
struct MechCraftDirectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43274u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftDirectionType : ::System::Int32 {
    None = 0,
    Above = 1,
    Below = 2,
    Left = 3,
    Right = 4,
};
static_assert(sizeof(MechCraftDirectionType) == 0x4, "MechCraftDirectionType enum size mismatch");
} // namespace RPG::Client::MechCraft
