#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::SequentialPanelContainer {
namespace offsets {
struct AlignmentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78153u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlignmentType : ::System::Int32 {
    Center = 0,
    Top = 1,
    Bottom = 2,
    TopBottom = 3,
    CenterTopBottom = 4,
    CenterBottomTop = 5,
};
static_assert(sizeof(AlignmentType) == 0x4, "AlignmentType enum size mismatch");
} // namespace RPG::Client::SequentialPanelContainer
