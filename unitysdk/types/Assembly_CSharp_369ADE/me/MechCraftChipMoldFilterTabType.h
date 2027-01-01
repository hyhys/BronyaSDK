#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftChipMoldFilterTabType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84210u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftChipMoldFilterTabType : ::System::Int32 {
    Attribute = 0,
    Trait = 1,
};
static_assert(sizeof(MechCraftChipMoldFilterTabType) == 0x4, "MechCraftChipMoldFilterTabType enum size mismatch");
} // namespace RPG::Client::MechCraft::ViewModel
