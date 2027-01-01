#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TrainCakeCatchExhibitController__CarPositionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62653u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainCakeCatchExhibitController__CarPositionType : ::System::Int32 {
    None = 0,
    CatTree = 1,
    CatGround = 2,
};
static_assert(sizeof(TrainCakeCatchExhibitController__CarPositionType) == 0x4, "TrainCakeCatchExhibitController__CarPositionType enum size mismatch");
} // namespace RPG::Client
