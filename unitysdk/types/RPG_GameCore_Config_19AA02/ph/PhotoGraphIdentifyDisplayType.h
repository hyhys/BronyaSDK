#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphIdentifyDisplayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18285u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphIdentifyDisplayType : ::System::Int32 {
    Default = 0,
    March7thGuessTheSilhouette = 1,
    PhotoExhibition = 2,
    PhotoExhibition_HuaHuo = 3,
};
static_assert(sizeof(PhotoGraphIdentifyDisplayType) == 0x4, "PhotoGraphIdentifyDisplayType enum size mismatch");
} // namespace RPG::GameCore
