#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TrainCakeCatchExhibitController__GroundSetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62654u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TrainCakeCatchExhibitController__GroundSetType : ::System::Int32 {
    Normal = 0,
    ShowTransCat = 1,
    OnSave = 2,
};
static_assert(sizeof(TrainCakeCatchExhibitController__GroundSetType) == 0x4, "TrainCakeCatchExhibitController__GroundSetType enum size mismatch");
} // namespace RPG::Client
