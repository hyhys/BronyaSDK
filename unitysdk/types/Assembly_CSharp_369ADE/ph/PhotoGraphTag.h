#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PhotoGraphTag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63465u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphTag : ::System::Int32 {
    CityTrain = 0,
    Pedestrians = 1,
    Crowd = 2,
};
static_assert(sizeof(PhotoGraphTag) == 0x4, "PhotoGraphTag enum size mismatch");
} // namespace RPG::Client
