#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TrainCakeCatchExhibitController__CatGroundType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62655u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainCakeCatchExhibitController__CatGroundType : ::System::Int32 {
    Single = 0,
    Stack = 1,
    Pyramid = 2,
};
static_assert(sizeof(TrainCakeCatchExhibitController__CatGroundType) == 0x4, "TrainCakeCatchExhibitController__CatGroundType enum size mismatch");
} // namespace RPG::Client
