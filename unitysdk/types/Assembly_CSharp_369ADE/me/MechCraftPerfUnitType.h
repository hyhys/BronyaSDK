#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline {
namespace offsets {
struct MechCraftPerfUnitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84483u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftPerfUnitType : ::System::Int32 {
    TargetReaching = 0,
    TargetReached = 1,
    ValueChanged = 2,
};
static_assert(sizeof(MechCraftPerfUnitType) == 0x4, "MechCraftPerfUnitType enum size mismatch");
} // namespace RPG::Client::MechCraft::ViewModel::CraftProgressAttrPipeline
