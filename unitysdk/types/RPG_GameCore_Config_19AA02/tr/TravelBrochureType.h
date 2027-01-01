#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TravelBrochureType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15975u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TravelBrochureType : ::System::Int32 {
    None = 0,
    Intro = 1,
    Main = 2,
    Final = 3,
};
static_assert(sizeof(TravelBrochureType) == 0x4, "TravelBrochureType enum size mismatch");
} // namespace RPG::GameCore
