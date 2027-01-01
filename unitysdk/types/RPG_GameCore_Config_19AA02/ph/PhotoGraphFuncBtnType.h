#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphFuncBtnType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25703u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphFuncBtnType : ::System::Int32 {
    Identify = 0,
    SingleTakePhoto = 1,
    MultiTakePhoto = 2,
    IdentifyUAV = 3,
    ShotUAV = 4,
    March7thGuessTheSilhouette = 5,
    PhotoUpdateTwoPointFour = 6,
    LongRange = 7,
    TrackPhoto = 8,
};
static_assert(sizeof(PhotoGraphFuncBtnType) == 0x4, "PhotoGraphFuncBtnType enum size mismatch");
} // namespace RPG::GameCore
