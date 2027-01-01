#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphFovLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25704u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphFovLevel : ::System::Int32 {
    Zero = 0,
    One = 1,
    Two = 2,
    Three = 3,
};
static_assert(sizeof(PhotoGraphFovLevel) == 0x4, "PhotoGraphFovLevel enum size mismatch");
} // namespace RPG::GameCore
