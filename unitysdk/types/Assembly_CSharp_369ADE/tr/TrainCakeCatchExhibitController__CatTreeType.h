#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TrainCakeCatchExhibitController__CatTreeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62656u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainCakeCatchExhibitController__CatTreeType : ::System::Int32 {
    Default = 0,
    GodGift = 1,
};
static_assert(sizeof(TrainCakeCatchExhibitController__CatTreeType) == 0x4, "TrainCakeCatchExhibitController__CatTreeType enum size mismatch");
} // namespace RPG::Client
