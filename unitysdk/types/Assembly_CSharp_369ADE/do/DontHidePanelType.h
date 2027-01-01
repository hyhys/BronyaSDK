#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct DontHidePanelType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50129u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DontHidePanelType : ::System::Int32 {
    None = 0,
    BGImage = 1,
    SimpleTalk = 2,
    BlackMask = 4,
};
static_assert(sizeof(DontHidePanelType) == 0x4, "DontHidePanelType enum size mismatch");
} // namespace RPGTools::Timeline
