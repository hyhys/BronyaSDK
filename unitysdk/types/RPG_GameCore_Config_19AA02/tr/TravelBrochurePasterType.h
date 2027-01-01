#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TravelBrochurePasterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15976u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TravelBrochurePasterType : ::System::Int32 {
    None = 0,
    Image = 1,
    Text = 2,
};
static_assert(sizeof(TravelBrochurePasterType) == 0x4, "TravelBrochurePasterType enum size mismatch");
} // namespace RPG::GameCore
