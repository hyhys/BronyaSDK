#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftChipMoldFilterItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84208u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftChipMoldFilterItemType : ::System::Int32 {
    Attribute = 0,
    Trait = 1,
};
static_assert(sizeof(MechCraftChipMoldFilterItemType) == 0x4, "MechCraftChipMoldFilterItemType enum size mismatch");
} // namespace RPG::Client::MechCraft::ViewModel
